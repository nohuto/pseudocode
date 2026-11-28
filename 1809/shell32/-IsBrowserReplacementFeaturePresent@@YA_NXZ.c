/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18011CBEC
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18000FDB8 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800BB72C (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18011CE1C (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802571EC (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180119C00 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x18011C944 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(a1) )
    return GetInstalledBrowserChannelInfo();
  return v1;
}
