/*
 * XREFs of LookupLangID @ 0x180485548
 * Callers:
 *     LoadMUILibraryW @ 0x180485920 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x1804855BC (LookupPreVistaLangId.c)
 *     DownLevelGetParentLanguageName @ 0x180485DCC (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180485E98 (DownLevelLangIDToLanguageName.c)
 */

__int64 __fastcall LookupLangID(__int64 a1, wchar_t *a2, __int64 a3, _WORD *a4)
{
  if ( !a2 || !a3 || !(unsigned int)DownLevelLangIDToLanguageName() )
    return 0LL;
  DownLevelGetParentLanguageName(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2);
  }
  return 1LL;
}
