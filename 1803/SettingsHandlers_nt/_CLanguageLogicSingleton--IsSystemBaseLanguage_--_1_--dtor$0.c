/*
 * XREFs of _CLanguageLogicSingleton::IsSystemBaseLanguage_::_1_::dtor$0 @ 0x18004F940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageLogicSingleton::IsSystemBaseLanguage_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 32);
}
