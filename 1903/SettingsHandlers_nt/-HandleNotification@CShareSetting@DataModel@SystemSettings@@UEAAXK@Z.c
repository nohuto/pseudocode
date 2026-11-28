/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801181D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(
        SystemSettings::DataModel::CShareSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareSetting *)((char *)this - 216),
    (const WCHAR *)&stru_180283F88,
    a3);
}
