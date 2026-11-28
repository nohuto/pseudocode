/*
 * XREFs of _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$0 @ 0x180164B12
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDisplayLanguageLocalData *__fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
           (CDisplayLanguageLocalData **)(a2 + 80),
           a2);
}
