/*
 * XREFs of IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D3D8
 * Callers:
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18021587C (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000CEA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180344558 == 1 )
    return 1;
  if ( dword_180344558 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180344558 = 2 - (v1 != 0);
  return result;
}
