/*
 * XREFs of ?get_IsSetByGroupPolicy@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801887F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(this, a2);
}
