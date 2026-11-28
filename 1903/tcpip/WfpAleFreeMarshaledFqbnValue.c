/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0086B4C
 * Callers:
 *     AleInspectBindRequest @ 0x1C000B688 (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C004F6F4 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00643EC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C0065494 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084694 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00867F0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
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
