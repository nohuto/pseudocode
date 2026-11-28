/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BF4B8
 * Callers:
 *     TcpFindAndReferenceSynTcb @ 0x1C00BEDCC (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00BEE8C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00BF2DC (TcpFindAndReferenceTcbHelper.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 **__fastcall TcpGetAndReadLockPartitionAtDpcLevel(__int16 a1)
{
  __int16 v2; // bx
  volatile signed __int32 **v3; // rdi

  while ( 1 )
  {
    v2 = PartitionMask;
    v3 = (volatile signed __int32 **)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & a1));
    RtlAcquireReadLockAtDpcLevel(*v3);
    if ( v2 == PartitionMask )
      break;
    _InterlockedDecrement(*v3 + 2);
  }
  return v3;
}
