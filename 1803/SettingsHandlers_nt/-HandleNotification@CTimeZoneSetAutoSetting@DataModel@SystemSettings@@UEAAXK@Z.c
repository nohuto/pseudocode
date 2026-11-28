/*
 * XREFs of ?HandleNotification@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18010BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 30;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 30, (const WCHAR *)&stru_1802E2108);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
