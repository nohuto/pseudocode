/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x1C0159DF4
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C015AB98 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C015B904 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     NlShimGetFwPhysicalArrivalIfInfo @ 0x1C015A148 (NlShimGetFwPhysicalArrivalIfInfo.c)
 */

__int64 __fastcall NlShimFillFwEdgeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)NlShimGetFwPhysicalArrivalIfInfo(*(_QWORD *)(a1 + 64), *(_QWORD *)a1, a2 + 16, a2 + 24) )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 20LL) != 131 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 16);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v4 + 48);
    return 0LL;
  }
  result = WfpQueryOutgoingPhysicalInterfaceForTunnel(
             v4,
             0LL,
             *(_WORD **)(a1 + 32),
             *(_QWORD *)(a1 + 56),
             &Context,
             0LL);
  if ( !(_DWORD)result )
  {
    v6 = Context;
    *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
    *(_DWORD *)(a2 + 40) = v6[12];
    IppDereferenceInterface(v6);
    return 0LL;
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 40) = 0;
  return result;
}
