/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C0089930
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C0155FC4 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
