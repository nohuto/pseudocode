/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0002350
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0001B80 (WfpIndicateSendControl.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     ShimIpPacketInV4 @ 0x1C0021F70 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C00222D0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0034C94 (ShimIpPacketOutV6.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0035E50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketInV6 @ 0x1C003D11C (ShimIpPacketInV6.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleClassify @ 0x1C0080F98 (WfpAleClassify.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0096A80 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A7398 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C00A0 (WfpInspectReceiveControlShimV4.c)
 *     ShimIpFragmentInV4 @ 0x1C00C80E8 (ShimIpFragmentInV4.c)
 *     WFPDatagramDataShimV4 @ 0x1C0154048 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C015458C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV6 @ 0x1C0156138 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C015A540 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C015B1C8 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C0002208 (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0002850 (ShimIndicateDiscard.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v7; // rbx
  unsigned __int16 v10; // r14
  _DWORD v12[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-10h]

  v7 = a6;
  v12[1] = a5;
  v12[0] = 2;
  v10 = a1;
  v13 = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, (__int16 *)&a5);
  return ShimIndicateDiscard(
           v10,
           (unsigned __int16)a5,
           a2,
           a3,
           a4,
           (__int64)v12,
           *(_DWORD *)(v7 + 32),
           (__int64)&a6,
           0LL,
           0LL);
}
