/*
 * XREFs of ?HandleNotification@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18011BA50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 26;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_1802D5BA8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
