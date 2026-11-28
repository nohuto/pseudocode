/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C0063AE4
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C006357C (WfpIndicateSendControl.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00A85FC (WfpIsLayerOffloadPossible.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1FE0 (WfpInspectReceiveControlShimV4.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0164D90 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0164F80 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v9; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID v14; // rcx
  int v15; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 131 )
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( !a5 )
        return v5;
      return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v9);
    }
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a1,
                                           a3,
                                           0,
                                           a4,
                                           (__int64)&Context,
                                           0LL);
    v14 = Context;
    v15 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v5 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( v15 == -1073741802 || v15 == -1073741267 )
    {
      LOBYTE(v13) = 1;
      IppResolveNeighbor(a4, 0LL, v13, 0LL);
    }
    if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
      return (unsigned int)WfpQueryForSingleProfile(v14, v12, v13);
  }
  else
  {
    if ( !a4 )
    {
      v9 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v9);
    }
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
