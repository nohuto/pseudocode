/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904
 * Callers:
 *     WfpIndicateSendControl @ 0x1C0002664 (WfpIndicateSendControl.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000D3E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C7A0C (WfpIsLayerOffloadPossible.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0158A64 (NlShimFillFwEdgeInfo.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01595CC (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01776FC (IppInspectQueryRealNextHopInterface.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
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
  __int64 v9; // r8
  int v10; // r10d
  PVOID *v11; // rdi
  int RealNextHopInterface; // eax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = a3;
  if ( a2 )
    v9 = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 8LL);
  else
    v9 = 0LL;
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
  if ( v10 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v7, a2, v9) || !a2 )
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
LABEL_14:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v10, (_DWORD)v7, v9, (_DWORD)v11, (__int64)&v14);
  if ( RealNextHopInterface == -1073741275 )
  {
    if ( a2 )
      return 3221225506LL;
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  if ( RealNextHopInterface )
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  if ( v14 )
  {
    IppDereferenceInterface(*v11);
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  return 0LL;
}
