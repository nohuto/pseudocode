/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007BD54
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18006B760 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18006E9F0 (UnregisterGPNotificationInternal.c)
 *     GetAppliedGPOListInternalW @ 0x180072CC0 (GetAppliedGPOListInternalW.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800A1EC0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800A1F00 (AreThereVisibleShutdownScriptsInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x1800A1F40 (EnterCriticalPolicySectionInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800A1F80 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800A1FC0 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800A2000 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800A2040 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800A20A0 (GetAppliedGPOListInternalA.c)
 *     GetGPOListInternalA @ 0x1800A2110 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800A2190 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800A2210 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800A2260 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800A22B0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800A2320 (IsSyncForegroundPolicyRefresh.c)
 *     LeaveCriticalPolicySectionInternal @ 0x1800A2370 (LeaveCriticalPolicySectionInternal.c)
 *     RefreshPolicyExInternal @ 0x1800A23B0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800A23F0 (RefreshPolicyInternal.c)
 *     RsopLoggingEnabledInternal @ 0x1800A2430 (RsopLoggingEnabledInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800A2460 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800A24A0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DCF0 == 1 )
    return 1;
  if ( dword_18023DCF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DCF0 = 2 - (v1 != 0);
  return result;
}
