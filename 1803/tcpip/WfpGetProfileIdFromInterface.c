/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C01A85C8
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0010060 (WfpIndicateSendControl.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C004DB58 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0084760 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C008FDD4 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C011F134 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C01219C8 (WfpIsLayerOffloadPossible.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C012FC10 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  PVOID v12; // rcx
  int v13; // ebp
  __int64 v15; // r8
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  Context = 0LL;
  if ( *(_DWORD *)(v5 + 20) != 131 )
  {
    if ( a4 )
      return *(unsigned int *)(a1 + 48);
    v15 = a5;
    if ( !a5 )
      return *(unsigned int *)(a1 + 48);
    return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v15);
  }
  if ( !a4 )
  {
    v15 = a5;
    if ( !a5 )
      return v6;
    return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v15);
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(a1, a3, 0, a4, (__int64)&Context, 0LL);
  v12 = Context;
  v13 = OutgoingPhysicalInterfaceForTunnel;
  if ( Context )
  {
    v6 = *((_DWORD *)Context + 12);
    IppDereferenceInterface(Context);
  }
  if ( v13 == -1073741802 || v13 == -1073741267 )
    IppResolveNeighbor(a4, 0LL, 1, 0);
  if ( !v6 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
    return (unsigned int)WfpQueryForSingleProfile(v12, v10, v11);
  return v6;
}
