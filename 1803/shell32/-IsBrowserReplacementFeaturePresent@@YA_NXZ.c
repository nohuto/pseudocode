/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800E9E54
 * Callers:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x1800EA12C (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18020D9D8 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180210CF0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800E8A58 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800E9CF4 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1800E9DAC (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent(BrowserReplacementVariant::Private *a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( BrowserReplacementVariant::Private::IsBrowserReplacementActivated(a1)
    && wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v1) )
  {
    return GetInstalledBrowserChannelInfo();
  }
  return v2;
}
