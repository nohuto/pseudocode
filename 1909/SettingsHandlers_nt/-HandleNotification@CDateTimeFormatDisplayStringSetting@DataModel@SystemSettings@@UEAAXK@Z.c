/*
 * XREFs of ?HandleNotification@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180135690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, L"Value", a3);
}
