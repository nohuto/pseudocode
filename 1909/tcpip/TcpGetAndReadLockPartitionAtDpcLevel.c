/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00C13F8
 * Callers:
 *     TcpFindAndReferenceSynTcb @ 0x1C00C0D0C (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00C0DCC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00C121C (TcpFindAndReferenceTcbHelper.c)
 *     TcpSelectWildcardPort @ 0x1C013D8CC (TcpSelectWildcardPort.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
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
