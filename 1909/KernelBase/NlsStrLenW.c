/*
 * XREFs of NlsStrLenW @ 0x18003B448
 * Callers:
 *     GetStringTypeW @ 0x1800257A0 (GetStringTypeW.c)
 *     FindStringOrdinal @ 0x18003A300 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18003A7F0 (GetThreadUILanguage.c)
 *     GetStringTypeExW @ 0x18003AC80 (GetStringTypeExW.c)
 *     GetCalendarInfoWorker @ 0x18003B6C0 (GetCalendarInfoWorker.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18006AED0 (GetGeoInfoWorker.c)
 *     GetDateFormatInternal @ 0x18006E864 (GetDateFormatInternal.c)
 *     GetNumberString @ 0x180073ED8 (GetNumberString.c)
 *     GetTimeFormatInternal @ 0x18007893C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007CB70 (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18007EFC0 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C5A3C (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C6AFC (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800C7380 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800C98CC (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800C9BF8 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800CB318 (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800D0900 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800D0B30 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800D0D90 (MinSortGetSortKey.c)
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
