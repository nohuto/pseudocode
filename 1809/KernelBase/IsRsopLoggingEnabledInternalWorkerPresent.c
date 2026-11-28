/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008A22C
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180079B50 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007B4B0 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180082DB0 (GetAppliedGPOListInternalW.c)
 *     FreeGPOListInternalW @ 0x180087760 (FreeGPOListInternalW.c)
 *     RsopLoggingEnabledInternal @ 0x180088A50 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180088AD0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180088B10 (EnterCriticalPolicySectionInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800B8F10 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800B8F60 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800B8FB0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800B9000 (FreeGPOListInternalA.c)
 *     GenerateGPNotificationInternal @ 0x1800B9040 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800B90A0 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800B9120 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800B91A0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800B9220 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800B9270 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800B92C0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800B9340 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800B93A0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800B93F0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800B9430 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800B9470 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D10 == 1 )
    return 1;
  if ( dword_180266D10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D10 = 2 - (v1 != 0);
  return result;
}
