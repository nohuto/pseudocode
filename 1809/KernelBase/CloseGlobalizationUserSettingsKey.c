/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x1800239D0
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x1800085D0 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x18001F040 (GetUserGeoID.c)
 *     ValidateLocaleRegistryKey @ 0x180022760 (ValidateLocaleRegistryKey.c)
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x18003EE10 (OpenRegistryInternationalKey.c)
 *     OpenCodePageKey @ 0x180067520 (OpenCodePageKey.c)
 *     OpenSortingKey @ 0x180067EF0 (OpenSortingKey.c)
 *     CreateTransientLocales @ 0x18007A610 (CreateTransientLocales.c)
 *     OpenExtendedLocaleKey @ 0x180084B50 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180084D20 (OpenCustomLocaleKey.c)
 *     SetTwoDigitYearInfo @ 0x1800C6CEC (SetTwoDigitYearInfo.c)
 *     SetUserLocale @ 0x1800C7470 (SetUserLocale.c)
 *     OpenAltSortsKey @ 0x1800C8578 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800C875C (OpenLocaleKey.c)
 *     NotifyRedirectedStringChange @ 0x1800CEAF0 (NotifyRedirectedStringChange.c)
 *     OpenJapaneseErasKey @ 0x1800D0A14 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D173C (SetUserGeoNameAndIdHelper.c)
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
