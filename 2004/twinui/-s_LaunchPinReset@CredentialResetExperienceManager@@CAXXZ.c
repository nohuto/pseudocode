/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802D60FC
 * Callers:
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x1802D5B6C (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180413D1C (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x180414298 (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x180414990 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
void CredentialResetExperienceManager::s_LaunchPinReset(void)
{
  int GenericCloudExperienceHostInfo; // eax
  struct _CXH_SCENARIO_INFO *v1; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  bool v3; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int16 *v4; // [rsp+48h] [rbp+18h] BYREF
  struct _CXH_SCENARIO_INFO *v5; // [rsp+50h] [rbp+20h] BYREF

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
