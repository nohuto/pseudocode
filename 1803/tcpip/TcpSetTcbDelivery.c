/*
 * XREFs of TcpSetTcbDelivery @ 0x1C00FBEA0
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPushRequestReceive @ 0x1C00FB9B0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308 (TcpOffloadReceiveRequestWithPartialConsumption.c)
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

  result = a1 + 376;
  v5 = *(_DWORD *)(a1 + 116);
  v6 = a3 & 1;
  if ( a2 == a1 + 376 )
  {
    v7 = v5 & 0xFF7FFFFF;
    v8 = v6 << 23;
  }
  else
  {
    v7 = v5 & 0xFEFFFFFF;
    v8 = v6 << 24;
  }
  *(_DWORD *)(a1 + 116) = v8 | v7;
  return result;
}
