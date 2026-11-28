/*
 * XREFs of ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44
 * Callers:
 *     ?GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z @ 0x180050D14 (-GetTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAKPEBG0@Z.c)
 *     ?IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z @ 0x180051158 (-IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180048580 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800485DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPIND@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180051F6C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPIND@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPKOR@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180051FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPKOR@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPVIE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052024 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPVIE@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800520E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TSF3TableTextIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005213C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TSF3TableTextIME@@@wil@@CAX_NW4Repor.c)
 */

bool __fastcall Tsf3OverrideUtil::IsTsf3ProfileSupported(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::ReportUsageToService(this, a2, a3);
  LOBYTE(v3) = 3;
  wil::Feature<__WilFeatureTraits_Feature_GenericInputProcessor>::ReportUsageToService(v4, v3, v5);
  wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::ReportUsageToService(v7, v6, v8);
  wil::Feature<__WilFeatureTraits_Feature_GIPKOR>::ReportUsageToService();
  wil::Feature<__WilFeatureTraits_Feature_GIPVIE>::ReportUsageToService();
  wil::Feature<__WilFeatureTraits_Feature_GIPIND>::ReportUsageToService();
  wil::Feature<__WilFeatureTraits_Feature_TSF3TableTextIME>::ReportUsageToService();
  return 0;
}
