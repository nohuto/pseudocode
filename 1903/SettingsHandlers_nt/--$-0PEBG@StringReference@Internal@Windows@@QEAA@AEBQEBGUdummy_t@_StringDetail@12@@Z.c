/*
 * XREFs of ??$?0PEBG@StringReference@Internal@Windows@@QEAA@AEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x1801167D0
 * Callers:
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FA46C (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC338 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

Windows::Internal::StringReference *__fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *a1,
        const WCHAR **a2)
{
  Windows::Internal::StringReference::_ConstructorHelper(a1, *a2);
  return a1;
}
