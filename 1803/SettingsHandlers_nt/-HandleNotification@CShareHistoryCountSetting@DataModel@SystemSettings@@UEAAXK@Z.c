/*
 * XREFs of ?HandleNotification@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180029260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::HandleNotification(
        SystemSettings::DataModel::CShareHistoryCountSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareHistoryCountSetting *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802E2108);
}
