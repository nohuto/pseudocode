/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C002CAD0
 * Callers:
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketInV4 @ 0x1C0046214 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C0047FBC (ShimIpPacketOutV4.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F0CC (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV6 @ 0x1C00816E0 (ShimIpPacketOutV6.c)
 *     ShimIpPacketInV6 @ 0x1C00832F8 (ShimIpPacketInV6.c)
 *     WfpIndicateSendControl @ 0x1C0085E20 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C009F474 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C009FE34 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01220E4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0124344 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C012488C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C0126520 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C012679C (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C0127094 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C012871C (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012D060 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012DD00 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C002C6A4 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C002CB8C (DetermineDiscardLayerId.c)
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
