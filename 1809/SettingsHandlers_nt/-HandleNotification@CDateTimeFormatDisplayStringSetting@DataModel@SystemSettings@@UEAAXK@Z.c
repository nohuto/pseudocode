/*
 * XREFs of ?HandleNotification@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180110D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, L"Value");
}
