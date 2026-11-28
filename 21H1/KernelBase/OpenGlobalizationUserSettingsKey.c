/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x1800339E0
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x1800048A0 (CheckGroupPolicyEnabled.c)
 *     CreateTransientLocales @ 0x18000FAA8 (CreateTransientLocales.c)
 *     OpenRegKeyForUser @ 0x180031010 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x18003262C (OpenRegistryInternationalKey.c)
 *     GetUserGeoID @ 0x180036B20 (GetUserGeoID.c)
 *     common_GetAcceptLanguages @ 0x18006F16C (common_GetAcceptLanguages.c)
 *     SetTwoDigitYearInfo @ 0x1800CCA28 (SetTwoDigitYearInfo.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x1800CD470 (UpdateUserLocaleLcidRegistryKey.c)
 *     GetUserDefaultGeoName @ 0x1800D6F00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x180033A3C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D8428 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D8770 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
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
