/*
 * XREFs of ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E5F50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsEnabled");
}
