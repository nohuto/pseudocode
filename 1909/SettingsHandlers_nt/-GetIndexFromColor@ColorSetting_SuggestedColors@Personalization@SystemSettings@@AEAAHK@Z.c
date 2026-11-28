/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x1801581DC
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180158144 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180159BFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@C.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180225D58 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int ColorChoicesSortedForUI; // eax
  unsigned int *v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned int v9[48]; // [rsp+30h] [rbp-D8h] BYREF

  v8[0] = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v8, v9);
  v5 = 0LL;
  if ( ColorChoicesSortedForUI < 0 || v8[0] <= 0 )
  {
LABEL_6:
    wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsageToService(v5, v4);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v4 = v9;
    v6 = a2 & 0xFFFFFF;
    while ( v6 != (*v4 & 0xFFFFFF) )
    {
      v5 = (unsigned int)(v5 + 1);
      ++v4;
      if ( (int)v5 >= v8[0] )
        goto LABEL_6;
    }
    return (unsigned int)v5;
  }
}
