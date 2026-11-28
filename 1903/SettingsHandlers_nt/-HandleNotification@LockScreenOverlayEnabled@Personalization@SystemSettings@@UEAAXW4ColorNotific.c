/*
 * XREFs of ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180161440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
    (const WCHAR *)&stru_180283F88,
    a3);
}
