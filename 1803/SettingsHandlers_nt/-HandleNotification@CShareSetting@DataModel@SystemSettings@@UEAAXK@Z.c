/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18010BE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_1802E2108);
}
