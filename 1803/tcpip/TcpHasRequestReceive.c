/*
 * XREFs of TcpHasRequestReceive @ 0x1C00F4EFC
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C00FAD24 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHasRequestReceive(__int64 a1)
{
  char result; // al
  __int64 v2; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 384) )
    return 1;
  v2 = *(_QWORD *)(a1 + 480);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
      return 1;
  }
  return result;
}
