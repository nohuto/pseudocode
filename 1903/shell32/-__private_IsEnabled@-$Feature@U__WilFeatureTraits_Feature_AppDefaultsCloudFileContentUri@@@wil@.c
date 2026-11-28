/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@SA_NXZ @ 0x18001F240
 * Callers:
 *     ?GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001F1B0 (-GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z @ 0x180235570 (-CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001F268 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001F2EC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentU.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::__private_IsEnabled()
{
  bool v0; // bl
  __int64 v1; // rcx

  v0 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::GetCachedFeatureEnabledState() == 2;
  LOBYTE(v1) = v0;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::ReportUsageToService(v1);
  return v0;
}
