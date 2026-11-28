/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C00964BC
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00C05A4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C0154C70 (WfpReinjectTunnelPacketFL.c)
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
