/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x140082D18
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B850 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400827C8 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140082858 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x140082A40 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140082F80 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 240), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 272), 0);
}
