/*
 * XREFs of ?get_IsSetByGroupPolicy@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180067670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(this, a2);
}
