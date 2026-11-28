/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015C7F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180159BFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18017824C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180225BAC (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180225DF8 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  bool v6; // bl
  int ColorHistory; // edi
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v12[8]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v4, v3, v5);
    v11 = 5;
    ColorHistory = AccentColors::GetColorHistory(&v11, v12);
    if ( ColorHistory < 0 )
    {
      v8 = 69LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v10 = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(&v10, v12);
    if ( ColorHistory < 0 )
    {
      v8 = 73LL;
      goto LABEL_5;
    }
    v6 = v11 + v10 > 0;
  }
  *a2 = v6;
  return 0LL;
}
