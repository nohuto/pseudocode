/*
 * XREFs of ??1CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800B7C6C
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleInputTableTypeSetting::CBrailleInputTableTypeSetting_::_1_::dtor$0 @ 0x1800B65FA (_SystemSettings--Accessibility--CBrailleInputTableTypeSetting--CBrailleInputTableTypeSetting_--_.c)
 *     _SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::CBrailleOutputTableTypeSetting_::_1_::dtor$0 @ 0x1800B699A (_SystemSettings--Accessibility--CBrailleOutputTableTypeSetting--CBrailleOutputTableTypeSetting_-.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::CBrailleTableLanguageInputSetting_::_1_::dtor$0 @ 0x1800B6B7E (_SystemSettings--Accessibility--CBrailleTableLanguageInputSetting--CBrailleTableLanguageInputSet.c)
 *     _SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::CBrailleTableLanguageOutputSetting_::_1_::dtor$0 @ 0x1800B6C0A (_SystemSettings--Accessibility--CBrailleTableLanguageOutputSetting--CBrailleTableLanguageOutputS.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::~CBrailleTableLanguageSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this + 32);
}
