/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x14006D4AC
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059E10 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14006CF90 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14006D018 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14006D1F0 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14006D700 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

char __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  DWORD v2; // eax

  v2 = WaitForSingleObject(*(HANDLE *)(a1 + 240), 0);
  if ( v2 )
    LOBYTE(v2) = WaitForSingleObject(*(HANDLE *)(a1 + 272), 0) != 0;
  return v2;
}
