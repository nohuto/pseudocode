/*
 * XREFs of LookupLangID @ 0x180524BF4
 * Callers:
 *     LoadMUILibraryW @ 0x180525048 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x180524C6C (LookupPreVistaLangId.c)
 *     DownLevelGetParentLanguageName @ 0x1805255BC (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180525694 (DownLevelLangIDToLanguageName.c)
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
