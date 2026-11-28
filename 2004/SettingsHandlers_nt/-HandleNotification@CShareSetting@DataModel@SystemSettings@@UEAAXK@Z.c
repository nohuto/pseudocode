/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800B5C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(
        SystemSettings::DataModel::CShareSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareSetting *)((char *)this - 216),
    L"IsEnabled");
}
