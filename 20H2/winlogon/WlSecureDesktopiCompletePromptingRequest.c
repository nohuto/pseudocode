/*
 * XREFs of WlSecureDesktopiCompletePromptingRequest @ 0x14008CC38
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400793B0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14008CF70 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x14008D13C (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x14008D188 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x14008D1F0 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompletePromptingRequest(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
    {
      v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      if ( !a1 )
        goto LABEL_8;
      WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
      v4 = -1073741536;
    }
    SecureDesktopPendingRequest = 0LL;
    goto LABEL_8;
  }
  v4 = -1073741057;
LABEL_8:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v4;
}
