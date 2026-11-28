/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1803074B8
 * Callers:
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x180306F34 (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448334 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18044884C (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x180448F10 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void CredentialResetExperienceManager::s_LaunchPinReset(void)
{
  int GenericCloudExperienceHostInfo; // eax
  struct _CXH_SCENARIO_INFO *v1; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v3; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v4; // [rsp+48h] [rbp+10h] BYREF
  struct _CXH_SCENARIO_INFO *v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v5 = 0LL;
  GenericCloudExperienceHostInfo = GetGenericCloudExperienceHostInfo(&v5, &v3);
  v1 = v5;
  if ( GenericCloudExperienceHostInfo < 0 )
  {
    v4 = 0LL;
    if ( (int)GetMSACloudExperienceHostInfo(&v4, &v3) >= 0 )
    {
      if ( !v3 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAB,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
          (const char *)0x80070057LL);
      if ( v3 )
        LaunchCloudExperienceHostForCredentialReset(v4, v3);
    }
    if ( v4 )
      CflFreeBuffer(v4);
  }
  else
  {
    if ( !v3 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        (const char *)0x80070057LL);
    if ( v3 )
      LaunchCloudExperienceHostForCredentialReset(*((const unsigned __int16 **)v1 + 1), v3);
  }
  if ( v1 )
    DsrFreeCxhScenarioInfo(v1);
}
