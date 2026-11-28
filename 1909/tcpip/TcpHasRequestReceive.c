/*
 * XREFs of TcpHasRequestReceive @ 0x1C0066F68
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0066E30 (TcpDeliverFinToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0140B98 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHasRequestReceive(__int64 a1)
{
  char result; // al
  __int64 v2; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 400) )
    return 1;
  v2 = *(_QWORD *)(a1 + 496);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
      return 1;
  }
  return result;
}
