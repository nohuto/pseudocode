/*
 * XREFs of ?HandleNotification@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAXW4ColorNotification@Personalization@3@@Z @ 0x1801784C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 280),
    L"IsEnabled");
}
