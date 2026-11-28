/*
 * XREFs of TcpUpdateIsnGenerator @ 0x1C010DB24
 * Callers:
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C010D054 (TcpTimerUpdateOnDemandQuotas.c)
 * Callees:
 *     TcpUpdateIsnPartition @ 0x1C000C914 (TcpUpdateIsnPartition.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 */

ULONG __fastcall TcpUpdateIsnGenerator(__int32 a1)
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
        TcpUpdateIsnPartition((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 12LL * LockArray_high), a1);
        result = *(unsigned __int16 *)(v3 + 16);
        LockArray_high += v4;
      }
      while ( LockArray_high < result );
    }
    v3 = *(_QWORD *)v3;
  }
  _InterlockedDecrement(&dword_1C0208238);
  return result;
}
