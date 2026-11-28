/*
 * XREFs of ?HandleNotification@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180042530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const unsigned __int16 *)&stru_18028B298);
}
