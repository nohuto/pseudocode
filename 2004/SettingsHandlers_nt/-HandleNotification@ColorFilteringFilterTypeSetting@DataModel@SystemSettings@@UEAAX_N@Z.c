/*
 * XREFs of ?HandleNotification@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180050510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::HandleNotification(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::ColorFilteringFilterTypeSetting *)((char *)this - 248),
    L"IsEnabled");
}
