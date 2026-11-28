/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0020920
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D340 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0019C50 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketInV4 @ 0x1C0039D34 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C003BAD0 (ShimIpPacketOutV4.c)
 *     WfpAleClassify @ 0x1C0045A68 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005082C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV6 @ 0x1C0079DA0 (ShimIpPacketOutV6.c)
 *     ShimIpPacketInV6 @ 0x1C007AC18 (ShimIpPacketInV6.c)
 *     WfpIndicateSendControl @ 0x1C007D6D0 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00980F4 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098AB4 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01215D4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C01220B0 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0123834 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0123D7C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C0125A04 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C0125C80 (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C0126578 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012C5A0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D240 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C00204FC (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C00209DC (DetermineDiscardLayerId.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int16 v9; // r14
  unsigned __int16 v11[2]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+54h] [rbp-34h] BYREF
  unsigned int v13[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13[1] = a5;
  v13[0] = 2;
  v11[0] = 0;
  v9 = a1;
  v14 = *(_QWORD *)(a6 + 16);
  v12 = 0;
  DetermineDiscardLayerId(a1, v11);
  return ShimIndicateDiscard(v9, v11[0], a2, a3, a4, v13, *(_DWORD *)(a6 + 32), &v12, 0LL, 0LL);
}
