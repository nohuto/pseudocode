/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x1C0149ABC
 * Callers:
 *     TcpValidateReceive @ 0x1C0028070 (TcpValidateReceive.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x1C005DF40 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 */

_LIST_ENTRY **__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _LIST_ENTRY **result; // rax
  __int64 v6; // rbx

  result = TcpFindAndReferenceTcbHelper(
             a1,
             *(_QWORD *)(a2 + 32),
             *(_WORD *)(a3 + 2),
             *(_QWORD *)(a2 + 24),
             *(_WORD *)a3);
  v6 = (__int64)result;
  if ( result )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)result);
    if ( (*(_DWORD *)(v6 + 116) & 4) != 0 && (*(_BYTE *)(v6 + 664) & 1) != 0 )
    {
      ++*(_DWORD *)(**(_QWORD **)(v6 + 768) + 32LL);
      *(_DWORD *)(**(_QWORD **)(v6 + 768) + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
    return (_LIST_ENTRY **)TcpDereferenceTcb(v6);
  }
  return result;
}
