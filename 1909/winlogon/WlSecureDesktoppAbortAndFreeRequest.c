/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest @ 0x14008B2A4
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14002EC00 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14008AFA8 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14008B038 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x14008B11C (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14008B220 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14008B760 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppFreeRequest @ 0x14008B4A0 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x14008B830 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 232), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest(v2);
  return v5;
}
