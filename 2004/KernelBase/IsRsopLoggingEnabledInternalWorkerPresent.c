/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008FCD4
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180079380 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007B930 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180080C50 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180080CC0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180080D00 (EnterCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x18008BED0 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800BF1C0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800BF210 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800BF260 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800BF2B0 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800BF2F0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800BF330 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800BF390 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800BF410 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800BF490 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800BF510 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800BF560 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800BF5B0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800BF630 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800BF690 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800BF6E0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800BF720 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800BF760 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
