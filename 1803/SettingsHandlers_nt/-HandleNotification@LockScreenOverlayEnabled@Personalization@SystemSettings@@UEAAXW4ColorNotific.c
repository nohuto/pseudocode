/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18018F470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 240), (const WCHAR *)&stru_1802E2108);
}
