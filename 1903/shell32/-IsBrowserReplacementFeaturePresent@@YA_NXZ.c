/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180114884
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180014FB8 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x18009FE70 (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180114A90 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025E468 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180113314 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1801146FC (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x1801147D4 (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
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
