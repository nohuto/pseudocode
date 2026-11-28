/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448CA4
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x180308438 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B5A74 (IsCflGetScenarioDataPresent.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x180449340 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(_CXH_SCENARIO_INFO **scenarioInfo, bool *perUserScenario)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  char v8; // bl
  HRESULT CanCurrentUserResetNgcKey; // eax
  HRESULT v10; // eax
  _CXH_SCENARIO_INFO *v11; // rdi
  DWORD v12; // ebx
  int v13; // eax
  _CXH_SCENARIO_INFO *v14; // rdi
  DWORD LastError; // ebx
  int v16; // eax
  _CXH_SCENARIO_INFO *v17; // rdi
  DWORD v18; // ebx
  int v19; // eax
  _CXH_SCENARIO_INFO *m_ptr; // rcx
  _CXH_SCENARIO_INFO *v21; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > scenarioId; // [rsp+30h] [rbp-18h] BYREF
  __int64 v24; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+30h]
  _NgcPinResetScenarioState newState; // [rsp+80h] [rbp+38h] BYREF
  int shouldReset; // [rsp+88h] [rbp+40h] BYREF
  _CXH_SCENARIO_TYPE scenarioType; // [rsp+90h] [rbp+48h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (__cdecl*)(_CXH_SCENARIO_INFO *),&DsrFreeCxhScenarioInfo,wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t> > > localScenarioInfo; // [rsp+98h] [rbp+50h] BYREF

  v24 = -2LL;
  *scenarioInfo = 0LL;
  *perUserScenario = 0;
  if ( !IsCflGetScenarioDataPresent() )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA4u,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      -2146893807);
    return (unsigned int)ScenarioData;
  }
  scenarioId.m_ptr = 0LL;
  ScenarioData = CflGetScenarioData(&scenarioId, 0LL, 0LL);
  if ( ScenarioData >= 0 )
  {
    localScenarioInfo.m_ptr = 0LL;
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &localScenarioInfo);
    ScenarioData = CxhScenarioInfo;
    if ( CxhScenarioInfo < 0 )
    {
      v6 = CxhScenarioInfo;
      v7 = 176;
LABEL_31:
      wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v6);
      m_ptr = localScenarioInfo.m_ptr;
      goto LABEL_33;
    }
    v8 = 0;
    if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) != 2 )
    {
      v14 = localScenarioInfo.m_ptr;
      if ( localScenarioInfo.m_ptr )
      {
        LastError = GetLastError();
        DsrFreeCxhScenarioInfo(v14);
        SetLastError(LastError);
      }
      localScenarioInfo.m_ptr = 0LL;
      v16 = DsrGetCxhScenarioInfo(5LL, &localScenarioInfo);
      ScenarioData = v16;
      if ( v16 < 0 )
      {
        v6 = v16;
        v7 = 206;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) == 2 )
        goto LABEL_32;
      v17 = localScenarioInfo.m_ptr;
      if ( localScenarioInfo.m_ptr )
      {
        v18 = GetLastError();
        DsrFreeCxhScenarioInfo(v17);
        SetLastError(v18);
      }
      localScenarioInfo.m_ptr = 0LL;
      v19 = DsrGetCxhScenarioInfo(8LL, &localScenarioInfo);
      ScenarioData = v19;
      if ( v19 < 0 )
      {
        v6 = v19;
        v7 = 213;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(scenarioId.m_ptr, -1, localScenarioInfo.m_ptr->pszScenarioId, -1, 1) != 2 )
      {
LABEL_30:
        ScenarioData = -2146893807;
        v6 = -2146893807;
        v7 = 221;
        goto LABEL_31;
      }
      v8 = 1;
LABEL_29:
      if ( !v8 )
        goto LABEL_30;
LABEL_32:
      v21 = localScenarioInfo.m_ptr;
      m_ptr = 0LL;
      localScenarioInfo.m_ptr = 0LL;
      *scenarioInfo = v21;
      ScenarioData = 0;
LABEL_33:
      if ( m_ptr )
        DsrFreeCxhScenarioInfo(m_ptr);
      goto LABEL_35;
    }
    newState = NgcPinResetScenarioState_Invalid;
    shouldReset = 0;
    scenarioType = NgcUnknown;
    *perUserScenario = 1;
    CanCurrentUserResetNgcKey = DsrCanCurrentUserResetNgcKey(0LL, &shouldReset, &scenarioType);
    if ( CanCurrentUserResetNgcKey >= 0 )
    {
      if ( shouldReset )
      {
        v11 = localScenarioInfo.m_ptr;
        if ( localScenarioInfo.m_ptr )
        {
          v12 = GetLastError();
          DsrFreeCxhScenarioInfo(v11);
          SetLastError(v12);
        }
        localScenarioInfo.m_ptr = 0LL;
        v13 = DsrGetCxhScenarioInfo((unsigned int)scenarioType, &localScenarioInfo);
        ScenarioData = v13;
        if ( v13 < 0 )
        {
          v6 = v13;
          v7 = 191;
          goto LABEL_31;
        }
        v8 = 1;
        newState = NgcPinResetScenarioState_Launching;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xBBu,
        "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        CanCurrentUserResetNgcKey);
    }
    newState = GetPinResetPolicyFailureState();
LABEL_10:
    v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &newState, 4u, 0LL) | 0x10000000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xCAu, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v10);
    goto LABEL_29;
  }
LABEL_35:
  if ( scenarioId.m_ptr )
    CflFreeBuffer(scenarioId.m_ptr);
  return (unsigned int)ScenarioData;
}
