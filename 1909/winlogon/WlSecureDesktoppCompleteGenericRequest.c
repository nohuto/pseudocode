/*
 * XREFs of WlSecureDesktoppCompleteGenericRequest @ 0x14008B460
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14008AFA8 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14008B038 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x14008B2F4 (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14008B760 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x14008B830 (WlSecureDesktoppUnsubscribeEvents.c)
 */

int __fastcall WlSecureDesktoppCompleteGenericRequest(__int64 a1, int a2)
{
  RPC_STATUS v3; // ecx
  int result; // eax
  int Reply; // [rsp+38h] [rbp+10h] BYREF

  Reply = a2;
  WlSecureDesktoppUnsubscribeEvents(a1);
  v3 = RpcAsyncCompleteCall(*(PRPC_ASYNC_STATE *)(a1 + 232), &Reply);
  result = 0;
  if ( v3 )
    return I_RpcMapWin32Status(v3);
  return result;
}
