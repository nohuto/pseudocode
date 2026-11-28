/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C01531E8
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A7398 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019E1C4 (IPsecGetNattWireRemotePortOutbound.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyOutbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rdx
  __int16 NattWireRemotePortOutbound; // ax
  __int64 v13; // rcx

  v8 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v8 + 160) = 3;
  *(_DWORD *)(v8 + 168) = a6;
  NattWireRemotePortOutbound = IPsecGetNattWireRemotePortOutbound(a5);
  v13 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v13 + 88) = __ROR2__(NattWireRemotePortOutbound, 8);
  *(_DWORD *)(v13 + 80) = 2;
  return KfdClassify(a1, a2, a3, a4, 0LL, a7);
}
