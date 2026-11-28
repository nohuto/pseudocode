/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C007DAD4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0077840 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C007D6D0 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00980F4 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098AB4 (WfpInspectReceiveControlShimV6.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128610 (WfpIsLayerOffloadPossible.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0137C60 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0137E50 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     WfpQueryForSingleProfile @ 0x1C01C049C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C054C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v9; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v12; // rdx
  PVOID v13; // rcx
  int v14; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 131 )
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( !a5 )
        return v5;
      return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v9);
    }
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a1,
                                           a3,
                                           0,
                                           a4,
                                           (__int64)&Context,
                                           0LL);
    v13 = Context;
    v14 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v5 = *((_DWORD *)Context + 14);
      IppDereferenceInterface(Context);
    }
    if ( v14 == -1073741802 || v14 == -1073741267 )
      IppResolveNeighbor(a4, 0LL, 1, 0);
    if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) == 14 )
      return (unsigned int)WfpQueryForSingleProfile(v13, v12);
  }
  else
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v9);
    }
    return *(unsigned int *)(a1 + 56);
  }
  return v5;
}
