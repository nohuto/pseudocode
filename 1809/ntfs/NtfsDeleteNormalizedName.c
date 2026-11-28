/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C00F7BC8
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x1C00B4388 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  __int64 i; // rbx
  int v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  void *v10; // rcx

  v1 = a1 + 144;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v3 = *(_QWORD *)(a1 + 608);
  if ( v3 != a1 + 608 )
  {
    for ( i = v3 - 8; i != a1 + 600; i = *(_QWORD *)(i + 8) - 8LL )
    {
      if ( (*(_DWORD *)(i + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 48) + 96LL) + 4888LL), *(_DWORD *)(i + 184), i);
        v5 = *(_DWORD *)(i + 4);
        *(_DWORD *)(i + 184) = 0;
        if ( (v5 & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(i + 4), 0xFFFFFFDF);
      }
    }
  }
  if ( *(_WORD *)a1 != 1796 )
  {
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 48LL);
    if ( (_QWORD *)*v6 != v6 )
    {
      v7 = *v6 - 56LL;
      do
      {
        if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4888LL), *(_DWORD *)(v7 + 184), v7);
          v8 = *(_DWORD *)(v7 + 4);
          *(_DWORD *)(v7 + 184) = 0;
          if ( (v8 & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFDF);
        }
        v9 = *(_QWORD *)(v7 + 56);
        v7 = v9 - 56;
      }
      while ( v9 != *(_QWORD *)(a1 + 168) + 48LL );
    }
  }
  FsRtlReleaseHeaderMutex(a1 + 104, v1);
  v10 = *(void **)(a1 + 632);
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_DWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 640) = 0;
  ExFreePoolWithTag(v10, 0);
}
