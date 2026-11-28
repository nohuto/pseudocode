/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x1C0115614
 * Callers:
 *     TcpValidateReceive @ 0x1C00542C0 (TcpValidateReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C002FEB8 (TcpFindAndReferenceTcbHelper.c)
 */

KSPIN_LOCK *__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  KSPIN_LOCK *result; // rax
  __int64 v6; // rbx

  result = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(
                           a1,
                           *(_QWORD *)(a2 + 32),
                           *(_WORD *)(a3 + 2),
                           *(_QWORD *)(a2 + 24),
                           *(_WORD *)a3);
  v6 = (__int64)result;
  if ( result )
  {
    KeAcquireSpinLockAtDpcLevel(result);
    if ( (*(_DWORD *)(v6 + 116) & 4) != 0 && (*(_BYTE *)(v6 + 664) & 1) != 0 )
    {
      ++*(_DWORD *)(**(_QWORD **)(v6 + 784) + 32LL);
      *(_DWORD *)(**(_QWORD **)(v6 + 784) + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
    return (KSPIN_LOCK *)TcpDereferenceTcb(v6);
  }
  return result;
}
