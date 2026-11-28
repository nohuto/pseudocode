/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0087B3C
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0003B14 (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     AleInspectBindRequest @ 0x1C001AE68 (AleInspectBindRequest.c)
 *     AleNotifyEndpointDeactivate @ 0x1C004B2DC (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004C384 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00877E0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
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
