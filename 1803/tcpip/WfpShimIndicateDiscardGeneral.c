/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C00065D0
 * Callers:
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     ShimIpPacketOutV4 @ 0x1C0011E48 (ShimIpPacketOutV4.c)
 *     IppReceiveHeadersHelper @ 0x1C00182E0 (IppReceiveHeadersHelper.c)
 *     ShimIpPacketInV4 @ 0x1C00187C0 (ShimIpPacketInV4.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketOutV6 @ 0x1C0076368 (ShimIpPacketOutV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C008FDD4 (WfpInspectReceiveControlShimV4.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C011A5E0 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C011B074 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C011C888 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C011CD98 (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C011EA58 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C011ECC0 (ShimIpFragmentInV6.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C011F134 (WfpInspectReceiveControlShimV6.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0125518 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0126140 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C0006C3C (DetermineDiscardLayerId.c)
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
  DetermineDiscardLayerId(a1, &a5);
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
