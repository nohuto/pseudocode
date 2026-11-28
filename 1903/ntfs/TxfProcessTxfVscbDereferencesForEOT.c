/*
 * XREFs of TxfProcessTxfVscbDereferencesForEOT @ 0x1C014731C
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C00E01F0 (TxfCriticalRmWorkItem.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C023AEBC (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfProcessTxfVscbDereferencesForEOT(__int64 a1)
{
  _QWORD *v2; // rbp
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  while ( *(_QWORD *)(a1 + 704) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    v3 = *(_QWORD **)(a1 + 704);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 704) = v3[8];
      v2 = (_QWORD *)v3[9];
      v3[9] = 0LL;
      v3[8] = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    if ( !v3 )
      break;
    v4 = v3;
    do
    {
      if ( !*((_DWORD *)v4 + 3) )
      {
        v5 = v4[3];
        if ( v5 )
        {
          if ( *(_QWORD *)(v5 + 16) )
            MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(v5 + 16), 1u);
        }
      }
      if ( (v4[1] & 0x40) != 0 )
        TxfFreeVersionInTopsStream(a1, v4[2], (_DWORD)v4, 0, 0, 1);
      if ( v4 == v2 )
        break;
      v4 = (_QWORD *)v4[5];
    }
    while ( v4 );
    TxfDereferenceTxfVscb(v3);
  }
}
