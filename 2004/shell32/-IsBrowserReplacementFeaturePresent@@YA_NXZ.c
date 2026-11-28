/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180026A80
 * Callers:
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180026964 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180026E74 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x180125EB0 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001BAD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x180283B8C (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

bool IsBrowserReplacementFeaturePresent(void)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0);
  return (unsigned __int8)GetInstalledBrowserChannelInfo() != 0;
}
