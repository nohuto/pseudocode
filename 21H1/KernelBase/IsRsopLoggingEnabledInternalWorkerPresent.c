/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008F6E4
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180078D80 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007B330 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180080660 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x1800806D0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180080710 (EnterCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x18008B8E0 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800BF1A0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800BF1F0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800BF240 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800BF290 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800BF2D0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800BF310 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800BF370 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800BF3F0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800BF470 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800BF4F0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800BF540 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800BF590 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800BF610 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800BF670 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800BF6C0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800BF700 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800BF740 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAD0 == 1 )
    return 1;
  if ( dword_18028BAD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAD0 = 2 - (v1 != 0);
  return result;
}
