/*
 * XREFs of ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18018D350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_1802E2108);
}
