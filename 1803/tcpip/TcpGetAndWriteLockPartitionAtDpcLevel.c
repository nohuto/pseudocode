/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002E2A8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006A9D4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpMatchControlReceive @ 0x1C0090098 (TcpMatchControlReceive.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C00F7278 (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C0100B38 (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C01038A4 (OlmStartTimerOcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0105D68 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0105EF0 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0106050 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C010646C (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0106670 (TcpShutdownSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C01069DC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0106D28 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0106E3C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0106FA0 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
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
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
