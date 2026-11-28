/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x18002DFC0
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180004D80 (CheckGroupPolicyEnabled.c)
 *     OpenRegistryInternationalKey @ 0x18002BBD0 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x18002F880 (OpenRegKeyForUser.c)
 *     common_GetAcceptLanguages @ 0x180075C3C (common_GetAcceptLanguages.c)
 *     GetUserGeoID @ 0x180076970 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x18007D2A4 (CreateTransientLocales.c)
 *     SetTwoDigitYearInfo @ 0x1800EF388 (SetTwoDigitYearInfo.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x1800EFDD0 (UpdateUserLocaleLcidRegistryKey.c)
 *     GetUserDefaultGeoName @ 0x1800F9860 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F9C18 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18002E01C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800FAD88 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800FB0D0 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, PSID Sid, PHANDLE KeyHandle)
{
  int GlobalizationUserModelType; // eax

  if ( !KeyHandle )
    return -1073741811;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      return RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    case 2:
      return OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
    case 3:
      return OpenGlobalizationUserSettingsKey_ForMua(DesiredAccess, Sid, KeyHandle);
  }
  return -1073741595;
}
