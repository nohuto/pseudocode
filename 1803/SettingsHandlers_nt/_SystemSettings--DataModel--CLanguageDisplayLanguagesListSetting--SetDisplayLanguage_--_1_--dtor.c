/*
 * XREFs of _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetDisplayLanguage_::_1_::dtor$0 @ 0x1800458F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetDisplayLanguage_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a2 + 40);
}
