/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180038950
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180005360 (CheckGroupPolicyEnabled.c)
 *     CreateTransientLocales @ 0x180006BC0 (CreateTransientLocales.c)
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     OpenSortingKey @ 0x180018DD0 (OpenSortingKey.c)
 *     OpenRegKeyForUser @ 0x180036E14 (OpenRegKeyForUser.c)
 *     ValidateLocaleRegistryKey @ 0x18003A330 (ValidateLocaleRegistryKey.c)
 *     GetUserGeoID @ 0x1800684D0 (GetUserGeoID.c)
 *     OpenCodePageKey @ 0x180075700 (OpenCodePageKey.c)
 *     OpenExtendedLocaleKey @ 0x180075C30 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180075DF0 (OpenCustomLocaleKey.c)
 *     CheckRestrictedLocaleList @ 0x1800ADB78 (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800B0610 (SetTwoDigitYearInfo.c)
 *     SetUserLocale @ 0x1800B0C94 (SetUserLocale.c)
 *     OpenAltSortsKey @ 0x1800B1BC4 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800B1D90 (OpenLocaleKey.c)
 *     NotifyRedirectedStringChange @ 0x1800B7670 (NotifyRedirectedStringChange.c)
 *     OpenJapaneseErasKey @ 0x1800B94A0 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CloseGlobalizationUserSettingsKey(char *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return (unsigned int)ZwClose(a1);
  return v1;
}
