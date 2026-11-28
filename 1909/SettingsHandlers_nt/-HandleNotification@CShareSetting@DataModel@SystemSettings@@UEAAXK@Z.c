/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180118EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, (const WCHAR *)&stru_180285128, a3);
}
