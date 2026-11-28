/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054
 * Callers:
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C005DF40 (TcpFindAndReferenceTcbHelper.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0060284 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpMatchControlReceive @ 0x1C00BF1FC (TcpMatchControlReceive.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 *     TcpStartTimerTcb @ 0x1C00D02D0 (TcpStartTimerTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00D3570 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00D4304 (TcpFindAndReferenceSynTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00DEA08 (TcpShutdownTimeWaitTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0135874 (TcpStartTimerSynTcb.c)
 *     TcpRemoveTcb @ 0x1C013A5F8 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C013B4AC (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0143E00 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0143F8C (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C014443C (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0144664 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01447DC (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0144914 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // bp
  PKSPIN_LOCK *v5; // rdi
  PKSPIN_LOCK v6; // rbx
  int v7; // edx
  _DWORD *v8; // rcx
  __int16 v10; // bx

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & a1));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  v7 = 0;
  if ( *((int *)v6 + 2) >= 0 )
  {
    v8 = v6 + 8;
    do
    {
      while ( *v8 )
        ;
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *((_DWORD *)v6 + 2) );
  }
  if ( v2 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v10 = PartitionMask;
      v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & a1));
      RtlAcquireScalableWriteLockAtDpcLevel(*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
