/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C010770C
 * Callers:
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C0108F7C (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C01096E4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[68];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[59] + a1[64] + a1[65];
}
