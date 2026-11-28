/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C00D5920
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     IppReceiveHeadersHelper @ 0x1C0077590 (IppReceiveHeadersHelper.c)
 *     ShimIpPacketInV4 @ 0x1C0077A70 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C00885E4 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C0089168 (ShimIpPacketOutV6.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleClassify @ 0x1C00AEDC8 (WfpAleClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00C0630 (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1398 (WfpInspectReceiveControlShimV4.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00C36CC (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     ShimIpFragmentInV4 @ 0x1C00D1F50 (ShimIpFragmentInV4.c)
 *     WFPDatagramDataShimV4 @ 0x1C01523B8 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C01528E4 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV6 @ 0x1C01547E4 (ShimIpFragmentInV6.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0158B80 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C01597E0 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     DetermineDiscardLayerId @ 0x1C00025F8 (DetermineDiscardLayerId.c)
 *     ShimIndicateDiscard @ 0x1C0002B6C (ShimIndicateDiscard.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v7; // rbx
  unsigned __int16 v10; // r14
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF

  v7 = a6;
  DWORD1(v12) = a5;
  LODWORD(v12) = 2;
  v10 = a1;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)(a6 + 16);
  DetermineDiscardLayerId(a1, (__int16 *)&a5);
  return ShimIndicateDiscard(v10, a5, a2, a3, a4, &v12, *(_DWORD *)(v7 + 32), &a6, 0LL, 0LL);
}
