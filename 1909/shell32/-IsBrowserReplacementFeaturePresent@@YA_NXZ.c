/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801141E8
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180009678 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x1801143EC (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x180115654 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025DAE8 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180112BC4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x180114000 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(a1) )
    return GetInstalledBrowserChannelInfo();
  return v1;
}
