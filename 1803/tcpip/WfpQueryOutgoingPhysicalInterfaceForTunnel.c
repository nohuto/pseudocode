/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     WfpIndicateSendControl @ 0x1C0010060 (WfpIndicateSendControl.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x1C01253F8 (NlShimFillFwEdgeInfo.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0125F34 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C012EA5C (IN6_IS_ADDR_ISATAP.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01495DC (IppInspectQueryRealNextHopInterface.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01A8C74 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall WfpQueryOutgoingPhysicalInterfaceForTunnel(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6)
{
  _WORD *v7; // r11
  int v9; // r8d
  int v10; // r10d
  PVOID *v11; // rdi
  int RealNextHopInterface; // eax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = a3;
  if ( a2 )
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  else
    v9 = 0;
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL);
  if ( !v7 )
    v7 = **(_WORD ***)(a2 + 16);
  v11 = a5;
  if ( (unsigned int)(v10 - 13) > 1 )
  {
    if ( v10 != 11 )
      return 3221225474LL;
LABEL_10:
    if ( *v7 == in6addr_6to4prefix.u.Word[0] )
      goto LABEL_14;
    goto LABEL_11;
  }
  if ( v10 == 11 )
    goto LABEL_10;
LABEL_11:
  if ( v10 != 13 || !IN6_IS_ADDR_ISATAP((__int64)v7) || !a2 )
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
LABEL_14:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v10, (_DWORD)v7, v9, (_DWORD)v11, (__int64)&v14);
  if ( RealNextHopInterface == -1073741275 )
  {
    if ( a2 )
      return 3221225506LL;
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  }
  if ( RealNextHopInterface )
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  if ( v14 )
  {
    IppDereferenceInterface(*v11);
    return IppInspectQueryRealNextHopInterface(a4, a2, (int)v11, a6);
  }
  return 0LL;
}
