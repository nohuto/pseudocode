/*
 * XREFs of ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x180308438
 * Callers:
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x180307EB4 (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448CA4 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 *     ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x1804491BC (-GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z.c)
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x180449880 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void CredentialResetExperienceManager::s_LaunchPinReset(void)
{
  int GenericCloudExperienceHostInfo; // eax
  _CXH_SCENARIO_INFO *m_ptr; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool perUserScenario; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > scenarioId; // [rsp+48h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__cdecl*)(_CXH_SCENARIO_INFO *),&DsrFreeCxhScenarioInfo,wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t> > > scenarioInfo; // [rsp+50h] [rbp+18h] BYREF

  perUserScenario = 0;
  scenarioInfo.m_ptr = 0LL;
  GenericCloudExperienceHostInfo = GetGenericCloudExperienceHostInfo(&scenarioInfo.m_ptr, &perUserScenario);
  m_ptr = scenarioInfo.m_ptr;
  if ( GenericCloudExperienceHostInfo < 0 )
  {
    scenarioId.m_ptr = 0LL;
    if ( GetMSACloudExperienceHostInfo(&scenarioId.m_ptr, &perUserScenario) >= 0 )
    {
      if ( !perUserScenario )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xABu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
          -2147024809);
      if ( perUserScenario )
        LaunchCloudExperienceHostForCredentialReset(scenarioId.m_ptr, perUserScenario);
    }
    if ( scenarioId.m_ptr )
      CflFreeBuffer(scenarioId.m_ptr);
  }
  else
  {
    if ( !perUserScenario )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x9Eu,
        "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
        -2147024809);
    if ( perUserScenario )
      LaunchCloudExperienceHostForCredentialReset(m_ptr->pszScenarioId, perUserScenario);
  }
  if ( m_ptr )
    DsrFreeCxhScenarioInfo(m_ptr);
}
