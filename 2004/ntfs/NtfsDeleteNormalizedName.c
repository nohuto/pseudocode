/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C02536A4
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C0116FA0 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  __int64 i; // rbx
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  void *v12; // rcx

  v3 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v5 = *(_QWORD *)(a2 + 608);
  if ( v5 != a2 + 608 )
  {
    for ( i = v5 - 8; i != a2 + 600; i = *(_QWORD *)(i + 8) - 8LL )
    {
      if ( (*(_DWORD *)(i + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 48) + 96LL) + 4976LL), *(_DWORD *)(i + 184), i);
        v7 = *(_DWORD *)(i + 4);
        *(_DWORD *)(i + 184) = 0;
        if ( (v7 & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(i + 4), 0xFFFFFFDF);
      }
    }
  }
  if ( *(_WORD *)a2 != 1796 )
  {
    v8 = (_QWORD *)(*(_QWORD *)(a2 + 168) + 48LL);
    if ( (_QWORD *)*v8 != v8 )
    {
      v9 = *v8 - 56LL;
      do
      {
        if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 4976LL),
            *(_DWORD *)(v9 + 184),
            v9);
          v10 = *(_DWORD *)(v9 + 4);
          *(_DWORD *)(v9 + 184) = 0;
          if ( (v10 & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFFFFFFDF);
        }
        v11 = *(_QWORD *)(v9 + 56);
        v9 = v11 - 56;
      }
      while ( v11 != *(_QWORD *)(a2 + 168) + 48LL );
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 104, v3);
  v12 = *(void **)(a2 + 632);
  *(_QWORD *)(a2 + 632) = 0LL;
  *(_DWORD *)(a2 + 624) = 0;
  *(_DWORD *)(a2 + 640) = 0;
  ExFreePoolWithTag(v12, 0);
}
