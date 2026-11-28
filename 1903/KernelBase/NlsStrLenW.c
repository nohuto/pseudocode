/*
 * XREFs of NlsStrLenW @ 0x18003AFD8
 * Callers:
 *     FindStringOrdinal @ 0x18003A120 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18003A610 (GetThreadUILanguage.c)
 *     GetCalendarInfoWorker @ 0x18003B250 (GetCalendarInfoWorker.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     GetStringTypeExW @ 0x180042140 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x180044320 (GetStringTypeW.c)
 *     GetGeoInfoWorker @ 0x180044E88 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x180044F80 (GetGeoInfoW.c)
 *     GetDateFormatInternal @ 0x18006DED4 (GetDateFormatInternal.c)
 *     GetNumberString @ 0x180073598 (GetNumberString.c)
 *     GetTimeFormatInternal @ 0x180077FFC (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007C210 (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18007E660 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800C5F5C (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800C701C (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800C78A0 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800C9DEC (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800CA118 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800CB838 (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800D0300 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D06AC (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800D0E20 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800D1050 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800D12B0 (MinSortGetSortKey.c)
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
