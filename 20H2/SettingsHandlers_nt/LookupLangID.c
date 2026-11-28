/*
 * XREFs of LookupLangID @ 0x1801E2C18
 * Callers:
 *     LoadMUILibraryW @ 0x1801E2C90 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x1801E2B00 (LookupPreVistaLangId.c)
 *     DownLevelLangIDToLanguageName @ 0x1801E2F6C (DownLevelLangIDToLanguageName.c)
 *     DownLevelGetParentLanguageName @ 0x1801E3030 (DownLevelGetParentLanguageName.c)
 */

__int64 __fastcall LookupLangID(__int64 a1, wchar_t *a2, wchar_t *a3, _WORD *a4)
{
  if ( !a3 || !(unsigned int)DownLevelLangIDToLanguageName(a1, a2, 85LL) )
    return 0LL;
  DownLevelGetParentLanguageName(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2, a3, a4);
  }
  return 1LL;
}
