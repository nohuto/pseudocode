/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x1C013A53C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  bool v6; // zf
  __int64 i; // rax
  __int64 v8; // rcx
  _QWORD *NextChildScb; // rax
  int v10; // r10d
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a1 + 168);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFEFF);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  v6 = v5 == a1 + 464;
  for ( i = v5 - 40; ; i = v11 - 40 )
  {
    if ( !v6 )
      v4 = i;
    if ( !v4 || (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
      break;
    v11 = *(_QWORD *)(v4 + 40);
    v4 = 0LL;
    v6 = a1 + 464 == v11;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 96) + 8LL));
  if ( !v4 )
  {
    if ( *(_QWORD *)(v3 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 288) + 16LL) + 5944LL)
      && (*(_DWORD *)(a1 + 496) & 0x400000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 88) + 260LL));
    }
    *(_DWORD *)(a1 + 496) &= ~0x400000u;
    v8 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v3, v8, 0);
      v8 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (v10 & (_DWORD)NextChildScb[62]) != 0 )
        return;
    }
    *(_DWORD *)(v3 + 4) &= ~0x20000u;
  }
}
