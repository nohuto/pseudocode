/*
 * XREFs of NlsStrLenW @ 0x18001E28C
 * Callers:
 *     GetGeoInfoW @ 0x1800183A0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18001849C (GetGeoInfoWorker.c)
 *     FindStringOrdinal @ 0x18001C1A0 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18001C570 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18001E330 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18003F0D0 (GetStringTypeW.c)
 *     GetNumberString @ 0x18006E9F8 (GetNumberString.c)
 *     GetDateFormatInternal @ 0x1800751D4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007CE4C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18008358C (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x180086560 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800EE320 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800EFA08 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800F0B10 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800F1370 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800F3AC8 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800F3DF4 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800F54DC (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800F9860 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F9C18 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800FA370 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800FA590 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800FA7F0 (MinSortGetSortKey.c)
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
