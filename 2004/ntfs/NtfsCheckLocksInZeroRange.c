/*
 * XREFs of NtfsCheckLocksInZeroRange @ 0x1C01EC634
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, int a6)
{
  PVOID *v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  unsigned int v18; // [rsp+50h] [rbp-58h]
  _QWORD v19[4]; // [rsp+58h] [rbp-50h] BYREF
  int v20; // [rsp+78h] [rbp-30h]
  int v21; // [rsp+7Ch] [rbp-2Ch]

  v10 = (PVOID *)(a3 + 88);
  v21 = 0;
  v19[0] = a1;
  v19[1] = a2;
  v19[2] = a3 + 88;
  v19[3] = a3;
  v20 = 7;
  v11 = FsRtlCheckOplockEx2(
          a3 + 88,
          a2,
          0LL,
          0LL,
          a1,
          NtfsOplockComplete,
          NtfsPrePostIrp,
          -2400000000LL,
          v19,
          NtfsFsRtlOplockNotifyCallback);
  v12 = v11;
  v18 = v11;
  if ( !v11 || v11 == 264 )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible(v10) )
      {
        if ( *(_DWORD *)(a3 + 436)
          || (v13 = *(_QWORD *)(a3 + 552)) != 0 && *(_BYTE *)(v13 + 16)
          || (v14 = *(_QWORD *)(a3 + 176), (*(_DWORD *)(v14 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 496) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 512)
          || *(_QWORD *)(v14 + 40) )
        {
          v15 = 2;
        }
        else
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 0;
      }
      *(_BYTE *)(a3 + 5) = v15;
    }
    if ( *(_QWORD *)(a3 + 552) )
    {
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
      v16 = *(_QWORD *)(a2 + 184);
      *(_DWORD *)v16 = 4;
      *(_DWORD *)(v16 + 8) = a6;
      *(_DWORD *)(v16 + 16) = 0;
      *(_QWORD *)(v16 + 24) = *a5;
      *(_QWORD *)(v16 + 40) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 248LL) + 8LL);
      *(_QWORD *)(v16 + 48) = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 552), (PIRP)a2) )
      {
        v12 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 225530LL);
        v18 = -1073741740;
      }
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      if ( v12 )
      {
        if ( NtfsStatusDebugFlags
          && (((v18 - 294) & 0xFFFFFFFA) != 0 || v18 == 295)
          && v18 < 0xFFFFFFED
          && v18 != -1073741608
          && v18 != -1073741802
          && v18 + 2147483643 > 1
          && v18 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v18, 225560LL);
        }
        NtfsRaiseStatusInternal(a1, v18, 0, *(_QWORD *)(a3 + 168), 225560LL);
      }
    }
  }
  return v12;
}
