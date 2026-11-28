/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C00AED9C
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C003FD64 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C004DED0 (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C005A28C (AleInspectConnectRequest.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00AE4D8 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00AEA88 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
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
