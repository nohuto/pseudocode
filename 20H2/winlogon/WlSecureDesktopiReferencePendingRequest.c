/*
 * XREFs of WlSecureDesktopiReferencePendingRequest @ 0x14008CED8
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400793B0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14008CF70 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x14008D1F0 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 WlSecureDesktopiReferencePendingRequest()
{
  __int64 v0; // rbx
  __int64 v1; // rcx

  v0 = 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  if ( SecureDesktopServerIsStarted && SecureDesktopPendingRequest )
  {
    if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
    {
      v0 = SecureDesktopPendingRequest;
      *(_BYTE *)(SecureDesktopPendingRequest + 316) = 1;
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 1818LL);
      SecureDesktopPendingRequest = 0LL;
    }
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return v0;
}
