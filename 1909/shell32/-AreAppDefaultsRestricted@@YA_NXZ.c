/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18025B904
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803BBB08 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803BBD3C (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800489EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_79975e663216f5939668688c8893acf2_::operator() @ 0x180113CA0 (_lambda_79975e663216f5939668688c8893acf2_--operator().c)
 */

bool AreAppDefaultsRestricted(void)
{
  bool v0; // dl
  int v1; // eax
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v5[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !m_AreAppDefaultsRestricted )
  {
    v7 = 0LL;
    *(_QWORD *)v5 = retaddr;
    v6 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
    v8 = 689;
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v0);
    v1 = lambda_79975e663216f5939668688c8893acf2_::operator()();
    if ( v1 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v1,
        (__int64)v3,
        (struct wil::ThreadErrorContext *)0x98CEB1,
        (__int64)v5);
    if ( *(_QWORD *)v3 )
      *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
  }
  return m_AreAppDefaultsRestricted == 1;
}
