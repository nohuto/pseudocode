/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180108C50
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18010A47C (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x18010F9B0 (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18010FFFC (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1801108A4 (IsPolicyManager_GetPolicyPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ApiSetQueryApiSetPresence_0()
{
  return ApiSetQueryApiSetPresence();
}
