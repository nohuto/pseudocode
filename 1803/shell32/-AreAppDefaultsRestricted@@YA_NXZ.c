/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18020CCAC
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180357C94 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x180357E44 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BF70 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     _lambda_0c85c90c7813688a68eb7ac3eef1d172_::operator() @ 0x1800E9618 (_lambda_0c85c90c7813688a68eb7ac3eef1d172_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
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
    v8 = 692;
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3, v0);
    v1 = lambda_0c85c90c7813688a68eb7ac3eef1d172_::operator()();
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
