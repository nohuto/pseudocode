/*
 * XREFs of ?HandleNotification@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800FEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 30, (const WCHAR *)&stru_18028C4F8, a3);
}
