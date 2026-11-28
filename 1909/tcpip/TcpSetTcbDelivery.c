/*
 * XREFs of TcpSetTcbDelivery @ 0x1C00672BC
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0066E30 (TcpDeliverFinToClient.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C01407EC (TcpDeliverLoopbackDataToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C0140D70 (TcpFlushTcbDelivery.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141628 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPushRequestReceive @ 0x1C0141844 (TcpPushRequestReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcbDelivery(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  int v5; // r8d
  int v6; // r9d
  unsigned int v7; // r8d
  int v8; // r9d

  result = a1 + 392;
  v5 = *(_DWORD *)(a1 + 116);
  v6 = a3 & 1;
  if ( a2 == a1 + 392 )
  {
    v7 = v5 & 0xFFDFFFFF;
    v8 = v6 << 21;
  }
  else
  {
    v7 = v5 & 0xFFBFFFFF;
    v8 = v6 << 22;
  }
  *(_DWORD *)(a1 + 116) = v8 | v7;
  return result;
}
