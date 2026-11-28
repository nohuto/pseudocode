/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801E9E80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 27;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_1802D5BA8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"ActionDescription");
}
