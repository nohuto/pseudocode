/*
 * XREFs of ?HandleNotification@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800D62D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::HandleNotification(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 30, (const WCHAR *)L"IsApplicable");
}
