/*
 * XREFs of ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180116930
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 27;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802D5BA8);
}
