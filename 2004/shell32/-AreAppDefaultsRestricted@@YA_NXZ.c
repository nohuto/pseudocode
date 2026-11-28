/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x1802834E8
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F11C8 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803F1428 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A3034 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     _lambda_d6997d0d11363044cc78cfa20f00d4bb_::operator() @ 0x1801219B4 (_lambda_d6997d0d11363044cc78cfa20f00d4bb_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
    *(_QWORD *)v4 = retaddr;
    v5 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp";
    v6 = 0LL;
    v7 = 810;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
      1u);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v2);
    v0 = lambda_d6997d0d11363044cc78cfa20f00d4bb_::operator()();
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
