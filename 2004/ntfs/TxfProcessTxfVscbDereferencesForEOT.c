/*
 * XREFs of TxfProcessTxfVscbDereferencesForEOT @ 0x1C019E128
 * Callers:
 *     TxfShutdownRm @ 0x1C016BCB0 (TxfShutdownRm.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DB4C (TxfTransCleanupOnTransEnd.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0264E90 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfProcessTxfVscbDereferencesForEOT(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  while ( *(_QWORD *)(a1 + 704) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    v3 = *(_QWORD *)(a1 + 704);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 704) = *(_QWORD *)(v3 + 64);
      v2 = *(_QWORD *)(v3 + 72);
      *(_QWORD *)(v3 + 72) = 0LL;
      *(_QWORD *)(v3 + 64) = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    if ( !v3 )
      break;
    v5 = v3;
    do
    {
      if ( !*(_DWORD *)(v5 + 12) )
      {
        v6 = *(_QWORD *)(v5 + 24);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 16) )
            MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(v6 + 16), 1u);
        }
      }
      if ( (*(_DWORD *)(v5 + 8) & 0x40) != 0 )
      {
        LOBYTE(v7) = 1;
        TxfFreeVersionInTopsStream(a1, *(_QWORD *)(v5 + 16), v5, 0, 0, v7);
      }
      if ( v5 == v2 )
        break;
      v5 = *(_QWORD *)(v5 + 40);
    }
    while ( v5 );
    TxfDereferenceTxfVscb((volatile signed __int32 *)v3, 0, v4, 0);
  }
}
