/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C00020E8
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0001B80 (WfpIndicateSendControl.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00A6F2C (WfpIsLayerOffloadPossible.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C00A0 (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01653A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0165590 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v11; // r8
  PVOID v12; // rcx
  int v13; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 131 )
  {
    if ( !a4 )
    {
      if ( !a5 )
        return v5;
      return (unsigned int)WfpGetProfileIdFromPacketInbound();
    }
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a1,
                                           a3,
                                           0,
                                           a4,
                                           (__int64)&Context,
                                           0LL);
    v12 = Context;
    v13 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v5 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v13 == -1073741802 || v13 == -1073741267 )
    {
      LOBYTE(v11) = 1;
      IppResolveNeighbor(a4, 0LL, v11, 0LL);
    }
    if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
      return (unsigned int)WfpQueryForSingleProfile(v12);
  }
  else
  {
    if ( !a4 && a5 )
      return (unsigned int)WfpGetProfileIdFromPacketInbound();
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
