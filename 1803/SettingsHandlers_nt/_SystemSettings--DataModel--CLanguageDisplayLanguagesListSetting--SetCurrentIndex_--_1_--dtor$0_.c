/*
 * XREFs of _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex_::_1_::dtor$0_0 @ 0x180045831
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex_::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  return CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 40);
}
