/*
 * XREFs of NlsStrLenW @ 0x18001CC1C
 * Callers:
 *     FindStringOrdinal @ 0x18001AB30 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18001AF00 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18001CCC0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetStringTypeExW @ 0x180022A40 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18004A810 (GetStringTypeW.c)
 *     GetNumberString @ 0x180068FB8 (GetNumberString.c)
 *     GetGeoInfoW @ 0x18006B020 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18006B11C (GetGeoInfoWorker.c)
 *     GetDateFormatInternal @ 0x18006F254 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007644C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007BFCC (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18007F060 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800CB9E0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800CD0C8 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800CE1D0 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800CEA30 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800D1188 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800D14B4 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800D2B9C (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800D6F20 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72D8 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800D7A30 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800D7C50 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800D7EB0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}
