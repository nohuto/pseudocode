/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800E0F20
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1800E2210 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x1800E668C (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x1800E6B00 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x1800E7120 (IsPolicyManager_GetPolicyIntPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ApiSetQueryApiSetPresence_0()
{
  return ApiSetQueryApiSetPresence();
}
