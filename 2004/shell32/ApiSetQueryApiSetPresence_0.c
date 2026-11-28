/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180114AA0
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x180116E78 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x180117420 (IsQueryWin32SubsystemHostPresent.c)
 *     IsComCtl32Present @ 0x18011C598 (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18011CBE4 (IsTriggerStorageCleanupPresent.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x18011D38C (IsSHExecuteErrorMessageBoxPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18011D664 (IsPolicyManager_GetPolicyPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ApiSetQueryApiSetPresence_0()
{
  return ApiSetQueryApiSetPresence();
}
