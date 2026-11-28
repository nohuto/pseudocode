/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C0062A34
 * Callers:
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C01406E4 (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0141250 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[62];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[53] + a1[58] + a1[59];
}
