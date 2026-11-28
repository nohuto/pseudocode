/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008AFEC
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180078CC0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007AFC0 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180082310 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180086130 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180086170 (EnterCriticalPolicySectionInternal.c)
 *     FreeGPOListInternalW @ 0x180088560 (FreeGPOListInternalW.c)
 *     RsopLoggingEnabledInternal @ 0x180089540 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800B7610 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800B7660 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800B76B0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800B7700 (FreeGPOListInternalA.c)
 *     GenerateGPNotificationInternal @ 0x1800B7740 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800B77A0 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800B7820 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800B78A0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800B7920 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800B7970 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800B79C0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800B7A40 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800B7AA0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800B7AF0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800B7B30 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800B7B70 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA90 == 1 )
    return 1;
  if ( dword_18026BA90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA90 = 2 - (v1 != 0);
  return result;
}
