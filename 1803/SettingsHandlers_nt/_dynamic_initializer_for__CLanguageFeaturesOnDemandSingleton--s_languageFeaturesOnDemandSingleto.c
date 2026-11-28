/*
 * XREFs of _dynamic_initializer_for__CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton__ @ 0x180002600
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x180008BF8 (--0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton__(
        CLanguageFeaturesOnDemandSingleton *a1)
{
  CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton__);
}
