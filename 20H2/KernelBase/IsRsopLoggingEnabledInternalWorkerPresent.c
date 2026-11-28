/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180096B44
 * Callers:
 *     RegisterGPNotificationInternal @ 0x1800809E0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180082F00 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180088380 (GetAppliedGPOListInternalW.c)
 *     LeaveCriticalPolicySectionInternal @ 0x1800883F0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180088430 (EnterCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180092EF0 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800E03C0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800E0410 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800E0460 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800E04B0 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800E04F0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800E0530 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800E0590 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800E0610 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800E0690 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800E0710 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800E0760 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800E07B0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800E0830 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800E0890 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800E08E0 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800E0920 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800E0960 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B10 == 1 )
    return 1;
  if ( dword_1802B7B10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B10 = 2 - (v1 != 0);
  return result;
}
