/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801E9E40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this - 27;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_1802E2108);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"ActionDescription");
}
