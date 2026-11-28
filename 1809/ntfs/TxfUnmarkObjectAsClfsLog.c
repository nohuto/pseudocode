/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x1C014ADD8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  bool i; // zf
  __int64 v7; // rcx
  _QWORD *NextChildScb; // rax
  int v9; // r10d

  v3 = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFEFF);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  for ( i = v5 == a1 + 464; ; i = a1 + 464 == v5 )
  {
    if ( !i )
      v4 = v5 - 40;
    if ( !v4 || (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
      break;
    v5 = *(_QWORD *)(v4 + 40);
    v4 = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  if ( !v4 )
  {
    if ( *(_QWORD *)(v3 + 312) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 16LL) + 6224LL)
      && (*(_DWORD *)(a1 + 496) & 0x400000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 96) + 260LL));
    }
    *(_DWORD *)(a1 + 496) &= ~0x400000u;
    v7 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v3, v7, 0);
      v7 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (v9 & (_DWORD)NextChildScb[62]) != 0 )
        return;
    }
    *(_DWORD *)(v3 + 4) &= ~0x20000u;
  }
}
