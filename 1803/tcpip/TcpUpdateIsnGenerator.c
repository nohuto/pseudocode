/*
 * XREFs of TcpUpdateIsnGenerator @ 0x1C00FE488
 * Callers:
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C00FDB2C (TcpTimerUpdateOnDemandQuotas.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpUpdateIsnPartition @ 0x1C00FE524 (TcpUpdateIsnPartition.c)
 */

ULONG __fastcall TcpUpdateIsnGenerator(unsigned int a1)
{
  ULONG result; // eax
  __int64 v3; // r11
  ULONG v4; // esi
  unsigned int LockArray_high; // ebx

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&AfIsnLock);
  result = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = AfIsnListHead;
  v4 = result;
  while ( (__int64 *)v3 != &AfIsnListHead )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high < *(unsigned __int16 *)(v3 + 16) )
    {
      do
      {
        TcpUpdateIsnPartition(*(_QWORD *)(v3 + 32) + 12LL * LockArray_high, a1);
        result = *(unsigned __int16 *)(v3 + 16);
        LockArray_high += v4;
      }
      while ( LockArray_high < result );
    }
    v3 = *(_QWORD *)v3;
  }
  _InterlockedDecrement(&dword_1C01E9518);
  return result;
}
