/*
 * XREFs of ?get_Description@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::get_Description(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_ColorPrevalenceDescription",
           a2,
           a3);
}
