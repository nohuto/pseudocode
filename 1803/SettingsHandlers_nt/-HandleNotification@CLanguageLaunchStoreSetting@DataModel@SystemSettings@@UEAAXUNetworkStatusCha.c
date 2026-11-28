/*
 * XREFs of ?HandleNotification@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAXUNetworkStatusChangedItem@@@Z @ 0x180043FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    L"IsApplicable");
}
