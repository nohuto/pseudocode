/*
 * XREFs of NlsStrLenW @ 0x180010D30
 * Callers:
 *     IgnoreCharacters @ 0x180001534 (IgnoreCharacters.c)
 *     FoldStringW @ 0x1800042D0 (FoldStringW.c)
 *     GetNumberString @ 0x180009C78 (GetNumberString.c)
 *     FindStringOrdinal @ 0x18000EF70 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x180010BE0 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetGeoInfoWorker @ 0x180018658 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 *     GetSystemDefaultLocaleName @ 0x180043920 (GetSystemDefaultLocaleName.c)
 *     GetStringTypeW @ 0x180046B40 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     GetCalendarInfoWorker @ 0x180052410 (GetCalendarInfoWorker.c)
 *     GetDateFormatInternal @ 0x180060F30 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006B480 (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18006E3C0 (MapChineseJapanese.c)
 *     SetCalendarInfoW @ 0x1800AF5F0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800B1AF8 (NlsEnumUnicodeToAnsi.c)
 *     ReverseBytes @ 0x1800B444C (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800B5CE8 (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800BA870 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800BAAA0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800BACF0 (MinSortGetSortKey.c)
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
