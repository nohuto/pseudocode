/*
 * XREFs of NlsStrLenW @ 0x18001CB0C
 * Callers:
 *     FindStringOrdinal @ 0x18001AA40 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18001AE10 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18001CBB0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetStringTypeExW @ 0x180022640 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18004A260 (GetStringTypeW.c)
 *     GetNumberString @ 0x1800689F8 (GetNumberString.c)
 *     GetGeoInfoW @ 0x18006AA60 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18006AB5C (GetGeoInfoWorker.c)
 *     GetDateFormatInternal @ 0x18006EC94 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180075E4C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007B9CC (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18007EA60 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800CB9C0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800CD0A8 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800CE1B0 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800CEA10 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800D1168 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800D1494 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800D2B7C (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800D6F00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72B8 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800D7A10 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800D7C30 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800D7E90 (MinSortGetSortKey.c)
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
