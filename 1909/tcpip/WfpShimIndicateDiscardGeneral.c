/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0011B30
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C001BA20 (WfpAlepAuthorizeOrClassifyPort.c)
 *     ShimIpPacketInV4 @ 0x1C0031F80 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C00322E0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0059994 (ShimIpPacketOutV6.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketInV6 @ 0x1C0061E1C (ShimIpPacketInV6.c)
 *     WfpIndicateSendControl @ 0x1C006357C (WfpIndicateSendControl.c)
 *     WfpAleClassify @ 0x1C0081F8C (WfpAleClassify.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098150 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A8A68 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BDD04 (ProcessInboundTransportLayerClassify.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1FE0 (WfpInspectReceiveControlShimV4.c)
 *     ShimIpFragmentInV4 @ 0x1C00CA7C0 (ShimIpFragmentInV4.c)
 *     WFPDatagramDataShimV4 @ 0x1C0153A18 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0153F5C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV6 @ 0x1C0155B08 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0159F10 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C015AB98 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C00119EC (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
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
