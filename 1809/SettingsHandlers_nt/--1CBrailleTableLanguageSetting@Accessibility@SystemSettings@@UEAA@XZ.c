/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18009EBAC
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleInputTableTypeSetting::CBrailleInputTableTypeSetting_::_1_::dtor$0 @ 0x18009D3F2 (_SystemSettings--Accessibility--CBrailleInputTableTypeSetting--CBrailleInputTableTypeSetting_--_.c)
 *     _SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::CBrailleOutputTableTypeSetting_::_1_::dtor$0 @ 0x18009D792 (_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting--CBrailleOutputTableTypeSetting_-.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::CBrailleTableLanguageInputSetting_::_1_::dtor$0 @ 0x18009D976 (_SystemSettings--Accessibility--CBrailleTableLanguageInputSetting--CBrailleTableLanguageInputSet.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::CBrailleTableLanguageOutputSetting_::_1_::dtor$0 @ 0x18009DA02 (_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting--CBrailleTableLanguageOutputS.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this + 32);
}
