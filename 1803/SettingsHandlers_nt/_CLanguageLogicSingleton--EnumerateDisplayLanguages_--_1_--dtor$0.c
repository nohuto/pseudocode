/*
 * XREFs of _CLanguageLogicSingleton::EnumerateDisplayLanguages_::_1_::dtor$0 @ 0x18004EBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageLogicSingleton::EnumerateDisplayLanguages_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 64);
}
