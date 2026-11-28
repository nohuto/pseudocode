/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C00C7F68
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0002664 (WfpIndicateSendControl.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C7A0C (WfpIsLayerOffloadPossible.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0163760 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  PVOID v12; // rcx
  int v13; // ebp
  __int64 v15; // r8
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 131 )
  {
    if ( a4 )
    {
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
        IppResolveNeighbor(a4, 0LL, 1, 0);
      if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
        return (unsigned int)WfpQueryForSingleProfile(v12, v10, v11);
    }
    else
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((int **)a1, a2, v15);
    }
  }
  else
  {
    if ( !a4 )
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((int **)a1, a2, v15);
    }
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
