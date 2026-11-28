/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196@@@wil@@SA_NXZ @ 0x180115E88
 * Callers:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803C9F14 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180115CB4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnail.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180115E04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewF.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_WorkFolderThumnailPreviewFix_26418196>::ReportUsageToService(v2);
  return v1;
}
