/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C0088614
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C01565F4 (WfpReinjectTunnelPacketFL.c)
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
