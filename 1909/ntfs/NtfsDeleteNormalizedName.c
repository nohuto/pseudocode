/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C0229B44
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C0107E34 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v5; // rdi
  __int64 i; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r8
  void *v10; // rcx

  v3 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v5 = *(_QWORD *)(a2 + 608);
  if ( v5 != a2 + 608 )
  {
    for ( i = v5 - 8; i != a2 + 600; i = *(_QWORD *)(i + 8) - 8LL )
    {
      if ( (*(_DWORD *)(i + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 48) + 96LL) + 4904LL), *(_DWORD *)(i + 184), i);
        *(_DWORD *)(i + 4) &= ~0x20u;
        *(_DWORD *)(i + 184) = 0;
      }
    }
  }
  if ( *(_WORD *)a2 != 1796 )
  {
    v7 = (_QWORD *)(*(_QWORD *)(a2 + 168) + 48LL);
    if ( (_QWORD *)*v7 != v7 )
    {
      v8 = *v7 - 56LL;
      do
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 96LL) + 4904LL),
            *(_DWORD *)(v8 + 184),
            v8);
          *(_DWORD *)(v8 + 4) &= ~0x20u;
          *(_DWORD *)(v8 + 184) = 0;
        }
        v9 = *(_QWORD *)(v8 + 56);
        v8 = v9 - 56;
      }
      while ( v9 != *(_QWORD *)(a2 + 168) + 48LL );
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 104, v3);
  v10 = *(void **)(a2 + 632);
  *(_QWORD *)(a2 + 632) = 0LL;
  *(_DWORD *)(a2 + 624) = 0;
  *(_DWORD *)(a2 + 640) = 0;
  ExFreePoolWithTag(v10, 0);
}
