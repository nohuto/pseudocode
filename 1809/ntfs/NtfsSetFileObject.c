/*
 * XREFs of NtfsSetFileObject @ 0x1C00CA480
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsSetFileObject(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax

  *(_QWORD *)(a2 + 24) = a4;
  *(_QWORD *)(a2 + 32) = a5;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 240LL);
  *(_QWORD *)(a2 + 40) = 0LL;
  if ( a3 == 4 )
    *(_DWORD *)(a2 + 80) |= 0x400000u;
  if ( a5 )
    *(_BYTE *)(a5 + 88) = a3;
  if ( a3 == 3 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x2000) != 0 )
      *(_WORD *)(a4 + 444) |= 0x4000u;
  }
  else
  {
    if ( a5 )
    {
      if ( *(_QWORD *)(a5 + 80) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)a4 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
        {
          if ( *(_DWORD *)(a4 + 436)
            || (v10 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v10 + 16)
            || (v11 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v11 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
            || *(_QWORD *)(a4 + 512)
            || *(_QWORD *)(v11 + 40) )
          {
            v12 = 2;
          }
          else
          {
            v12 = 1;
          }
        }
        else
        {
          v12 = 0;
        }
        *(_BYTE *)(a4 + 5) = v12;
      }
      v8 = *(_QWORD *)(a5 + 80);
      if ( v8 && *(_DWORD *)(v8 + 36) )
      {
        *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 24LL) + 16LL;
      }
      else if ( *(int *)(a5 + 4) >= 0 )
      {
        v9 = *(_QWORD *)(a5 + 80);
        if ( (!v9 || !*(_QWORD *)(v9 + 56)) && *(_QWORD *)(a4 + 512) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL), 1u);
          v13 = *(_QWORD *)(a4 + 512);
          v14 = v13;
          if ( (*(_DWORD *)(v13 + 24) & 0x20) != 0 && !*(_QWORD *)(v13 + 112) )
          {
            *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL) = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
            **(_QWORD **)(*(_QWORD *)(a4 + 512) + 112LL) = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
            memset(**(void ***)(*(_QWORD *)(a4 + 512) + 112LL), 0, 0x48uLL);
            ***(_WORD ***)(*(_QWORD *)(a4 + 512) + 112LL) = 1799;
            *(_WORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 512) + 112LL) + 2LL) = 72;
            *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 512) + 112LL) + 40LL) = *(_QWORD *)(a4 + 176);
            *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a4 + 512) + 112LL) + 68LL) = 0;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL) + 8LL) = a4;
            v14 = *(_QWORD *)(a4 + 512);
          }
          v15 = *(_QWORD **)(v14 + 112);
          if ( v15 )
          {
            *(_QWORD *)(a2 + 40) = *v15 + 16LL;
            if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 4) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a4 + 512) + 112LL) + 64LL));
              if ( (*(_DWORD *)(a5 + 8) & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(a5 + 8), 1u);
            }
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
        }
      }
    }
    if ( !*(_QWORD *)(a2 + 40) )
    {
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a4 + 272) + 16LL;
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 272) + 64LL));
        if ( a5 )
        {
          if ( (*(_DWORD *)(a5 + 8) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a5 + 8), 1u);
        }
      }
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x100) != 0 )
    *(_DWORD *)(a2 + 80) |= 0x8000u;
}
