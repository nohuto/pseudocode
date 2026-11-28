/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C0053C2C
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0007054 (WfpAleAuthorizeReceive.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0010CB0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0094828 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C009E014 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleModifyFlagsAtomic(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  if ( a3 )
    _InterlockedOr(a1, a2);
  else
    _InterlockedAnd(a1, ~a2);
}
