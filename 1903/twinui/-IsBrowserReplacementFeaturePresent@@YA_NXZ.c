/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800BDB40
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800BCD44 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800BD9D4 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1800BDAAC (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent()
{
  BOOL v0; // ecx
  char v1; // bl
  BrowserChannels::InstallationLevel v2; // dl
  BrowserChannels::ChannelId v3; // ecx
  BrowserChannels::Info *v4; // r8

  v1 = 0;
  if ( BrowserReplacementVariant::Private::IsBrowserReplacementActivated()
    && wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v0) )
  {
    return GetInstalledBrowserChannelInfo(v3, v2, v4);
  }
  return v1;
}
