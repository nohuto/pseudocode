/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0044A08
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D340 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C000EE18 (AleInspectConnectRequest.c)
 *     IsLayerBypassAllowed @ 0x1C00432F8 (IsLayerBypassAllowed.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00439F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleNotifyEndpointTeardown @ 0x1C00492C4 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004BDA8 (AleNotifyEndpointDeactivate.c)
 *     AleInspectBindRequest @ 0x1C004F93C (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AD78 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008C380 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
  {
    result = WfpPoolFree((void **)(a1 + 8));
    *v1 = 0LL;
    *(_DWORD *)a1 = 0;
  }
  return result;
}
