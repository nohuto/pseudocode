/*
 * XREFs of ?get_Description@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015AB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::get_Description(
        SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_ColorPrevalenceTitleBarDescription",
           a2,
           a3);
}
