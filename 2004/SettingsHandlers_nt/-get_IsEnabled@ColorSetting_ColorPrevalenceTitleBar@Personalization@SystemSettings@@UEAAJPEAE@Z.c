/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18010FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
}
