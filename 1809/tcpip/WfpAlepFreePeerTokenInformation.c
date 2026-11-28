/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1C016891C
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0042700 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C015AA24 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C015AC20 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015AFB4 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01684BC (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpAlepFreePeerTokenInformation(void ***a1)
{
  void **v1; // rbx
  unsigned int v2; // esi
  unsigned __int64 result; // rax
  void **i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  for ( i = v1; v2 < *(_DWORD *)v1; ++v2 )
    WfpAleDecrementWaitRef(*((_QWORD *)v1[1] + 4 * v2 + 3) + 16LL);
  WfpPoolFree(v1 + 1);
  result = WfpPoolFree((void **)&i);
  *a1 = 0LL;
  return result;
}
