/*
 * XREFs of TcpDereferenceDequeuedSendRequests @ 0x1C0062210
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpDereferenceDequeuedSendRequests(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v4; // r9
  _QWORD *v5; // rax

  while ( a2 != a3 )
  {
    v4 = a2;
    a2 = (_QWORD *)*a2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 15, 0xFFFFFFFF) == 1 )
    {
      v5 = *a1;
      *a1 = v4;
      *v5 = v4;
    }
  }
  result = *a1;
  **a1 = 0LL;
  return result;
}
