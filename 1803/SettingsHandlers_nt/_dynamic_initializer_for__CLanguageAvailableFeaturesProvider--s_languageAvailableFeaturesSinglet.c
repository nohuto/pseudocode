/*
 * XREFs of _dynamic_initializer_for__CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton__ @ 0x180002620
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageAvailableFeaturesProvider@@QEAA@XZ @ 0x18001606C (--0CLanguageAvailableFeaturesProvider@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton__(
        CLanguageAvailableFeaturesProvider *a1)
{
  CLanguageAvailableFeaturesProvider::CLanguageAvailableFeaturesProvider(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton__);
}
