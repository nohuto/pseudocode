/*
 * XREFs of NlsStrLenW @ 0x18003548C
 * Callers:
 *     FindStringOrdinal @ 0x180033510 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x180035330 (GetThreadUILanguage.c)
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetGeoInfoWorker @ 0x18003E5F8 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     GetStringTypeW @ 0x180056C00 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     GetDateFormatInternal @ 0x18006DFF4 (GetDateFormatInternal.c)
 *     GetNumberString @ 0x180074398 (GetNumberString.c)
 *     GetTimeFormatInternal @ 0x18007A4AC (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007DD2C (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18007FCC0 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C7404 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C849C (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800C8D00 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800CB24C (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800CB578 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800CCB4C (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D173C (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800D1E80 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800D20B0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800D2310 (MinSortGetSortKey.c)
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
