/*
 * XREFs of WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C0164C6C
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepAuthOutboundFlowRestoreDestinationInformation(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int16 a5,
        __int64 a6)
{
  __int64 result; // rax

  *(_OWORD *)(a6 + 16LL * a1[7]) = *a4;
  *(_DWORD *)(a6 + 16LL * a1[43]) = 20;
  *(_QWORD *)(a6 + 16LL * a1[43] + 8) = a3 + 456;
  *(_DWORD *)(a6 + 16LL * a1[8]) = 2;
  *(_WORD *)(a6 + 16LL * a1[8] + 8) = __ROR2__(a5, 8);
  *(_DWORD *)(a6 + 16LL * a1[44]) = 20;
  result = 2LL * a1[44];
  *(_QWORD *)(a6 + 16LL * a1[44] + 8) = a3 + 472;
  return result;
}
