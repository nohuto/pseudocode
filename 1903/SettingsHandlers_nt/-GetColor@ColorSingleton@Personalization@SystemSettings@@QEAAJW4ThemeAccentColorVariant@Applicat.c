/*
 * XREFs of ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180176BD8
 * Callers:
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A048 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18006A0AC (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18006A110 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801573C4 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801587C0 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x18015A90C (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015AB50 (-get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18015AF40 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18015B200 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015B760 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x18016D2B0 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Personalization::ColorSingleton::GetColor()
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180368F08 + 72LL))(qword_180368F08);
}
