/*
 * XREFs of TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C002FFFC
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x1C002FEB8 (TcpFindAndReferenceTcbHelper.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C01109C4 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C011181C (TcpFindAndReferenceTimeWaitTcb.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndReadLockPartitionAtDpcLevel(unsigned __int64 a1)
{
  unsigned __int64 i; // rax
  __int16 v3; // bx
  PKSPIN_LOCK *v4; // rdi

  for ( i = a1; ; i = a1 )
  {
    v3 = PartitionCount;
    v4 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (i % (unsigned __int16)PartitionCount));
    RtlAcquireReadLockAtDpcLevel(*v4);
    if ( v3 == PartitionCount )
      break;
    _InterlockedDecrement((volatile signed __int32 *)*v4 + 2);
  }
  return v4;
}
