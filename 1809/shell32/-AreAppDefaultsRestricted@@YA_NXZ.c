/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180254780
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BDA68 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BDC5C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA2BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_dc56cafb5b285fab6943cb8b2f812767_::operator() @ 0x18011C540 (_lambda_dc56cafb5b285fab6943cb8b2f812767_--operator().c)
 */

bool AreAppDefaultsRestricted(void)
{
  int v0; // eax
  int v2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v4[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]
  __int16 v7; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !m_AreAppDefaultsRestricted )
  {
    v6 = 0LL;
    *(_QWORD *)v4 = retaddr;
    v5 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
    v7 = 715;
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v2);
    v0 = lambda_dc56cafb5b285fab6943cb8b2f812767_::operator()();
    if ( v0 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v0,
        (__int64)v2,
        (struct wil::ThreadErrorContext *)0x98CEB1,
        (__int64)v4);
    if ( *(_QWORD *)v2 )
      *(_DWORD *)(*(_QWORD *)v2 + 16LL) = v3;
  }
  return m_AreAppDefaultsRestricted == 1;
}
