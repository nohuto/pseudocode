/*
 * XREFs of ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x180093D7C
 * Callers:
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180093AB0 (-GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180093BA0 (-GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180093C70 (-SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x18009557C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QEAA_NXZ @ 0x1800955C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultCha.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(
        SystemSettings::ShellMode::ShellModePreference *this)
{
  __int64 result; // rax
  __int64 v3; // rsi
  unsigned __int16 **v4; // r8
  char *v5; // rbx
  const unsigned __int16 * near *v6; // rcx
  char IsEnabled; // al
  void *v8; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= 3 )
        break;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetImpl'::`2'::impl) )
      {
        v5 = (char *)this + 16 * v3 + 8 * v3 + 208;
        if ( *(_QWORD *)v5 )
        {
          CoTaskMemFree(*(LPVOID *)v5);
          *(_QWORD *)v5 = 0LL;
        }
        v6 = (&SystemSettings::ShellMode::c_ShellModePreferenceSlatePhase2Options)[v3];
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl);
        v5 = (char *)this + 16 * v3 + 8 * v3 + 208;
        v8 = *(void **)v5;
        if ( IsEnabled )
        {
          if ( v8 )
          {
            CoTaskMemFree(v8);
            *(_QWORD *)v5 = 0LL;
          }
          v6 = (&SystemSettings::ShellMode::c_ShellModePreferenceSlateOptions)[v3];
        }
        else
        {
          if ( v8 )
          {
            CoTaskMemFree(v8);
            *(_QWORD *)v5 = 0LL;
          }
          v6 = (&SystemSettings::ShellMode::c_ShellModePreferenceOptions)[v3];
        }
      }
      *((_QWORD *)v5 + 2) = -1LL;
      *((_QWORD *)v5 + 1) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)v6,
                 (unsigned __int16 **)v5,
                 v4);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *((_BYTE *)this + 280) = 1;
  }
  return result;
}
