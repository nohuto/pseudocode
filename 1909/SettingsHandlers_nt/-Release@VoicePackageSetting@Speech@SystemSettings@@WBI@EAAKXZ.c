/*
 * XREFs of ?Release@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAKXZ @ 0x1800A2D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 24);
}
