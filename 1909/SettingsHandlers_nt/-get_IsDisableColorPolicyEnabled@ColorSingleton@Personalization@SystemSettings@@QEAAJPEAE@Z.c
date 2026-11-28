/*
 * XREFs of ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18017821C
 * Callers:
 *     ?get_IsSetByGroupPolicy@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180067B60 (-get_IsSetByGroupPolicy@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015B970 (-get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18017824C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NODISPLAYAPPEARANCEPAGE) != 0;
  return 0LL;
}
