/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008B8CC
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180079600 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007B920 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180082C70 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180086A10 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180086A50 (EnterCriticalPolicySectionInternal.c)
 *     FreeGPOListInternalW @ 0x180088E40 (FreeGPOListInternalW.c)
 *     RsopLoggingEnabledInternal @ 0x180089E20 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800B70F0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800B7140 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800B7190 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800B71E0 (FreeGPOListInternalA.c)
 *     GenerateGPNotificationInternal @ 0x1800B7220 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800B7280 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800B7300 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800B7380 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800B7400 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800B7450 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800B74A0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800B7520 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800B7580 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800B75D0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800B7610 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800B7650 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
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
