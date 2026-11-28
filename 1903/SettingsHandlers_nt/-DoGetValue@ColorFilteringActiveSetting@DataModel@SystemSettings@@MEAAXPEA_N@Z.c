/*
 * XREFs of ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800340D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800E8580 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoGetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        bool *a2)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(this[35], *a2);
}
