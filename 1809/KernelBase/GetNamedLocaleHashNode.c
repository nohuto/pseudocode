/*
 * XREFs of GetNamedLocaleHashNode @ 0x180035530
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001F2D8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     IsValidLocaleName @ 0x18002FA60 (IsValidLocaleName.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     EnumCalendarInfoExEx @ 0x18003D9F0 (EnumCalendarInfoExEx.c)
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     EnumTimeFormatsEx @ 0x18003FE10 (EnumTimeFormatsEx.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 *     LocaleNameToLCID @ 0x1800691C0 (LocaleNameToLCID.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     GetDateFormatEx @ 0x18006DF00 (GetDateFormatEx.c)
 *     GetNumberFormatEx @ 0x1800740C0 (GetNumberFormatEx.c)
 *     GetNLSVersionEx @ 0x1800797A0 (GetNLSVersionEx.c)
 *     GetTimeFormatEx @ 0x18007A410 (GetTimeFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007D4BC (MakeConstructedLocaleFromHashNode.c)
 *     EnumDateFormatsExEx @ 0x180081400 (EnumDateFormatsExEx.c)
 *     GetConstructedLanguageName @ 0x1800C4380 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800C4980 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800C4EF0 (NlsClearUserOverrides.c)
 *     FindCurrencyLocaleHashNode @ 0x1800CC070 (FindCurrencyLocaleHashNode.c)
 *     GetCurrencyFormatEx @ 0x1800CD280 (GetCurrencyFormatEx.c)
 *     GetDurationFormatEx @ 0x1800CDB70 (GetDurationFormatEx.c)
 *     NlsSetUserLocale @ 0x1800CFEF4 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800D1CB0 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 */

unsigned int *__fastcall GetNamedLocaleHashNode(char *a1, __int16 a2)
{
  unsigned int *NamedLocaleHashNode; // rbx

  if ( a1 )
  {
    if ( !*(_WORD *)a1 )
      return (unsigned int *)gpInvLocHashN;
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(a1);
  }
  else
  {
    NamedLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache() + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(a1);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(a1, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}
