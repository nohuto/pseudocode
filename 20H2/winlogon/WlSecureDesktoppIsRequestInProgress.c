/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x14008D1F0
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072F80 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14008CC38 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14008CCD4 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14008CED8 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14008D4A0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 240), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 272), 0);
}
