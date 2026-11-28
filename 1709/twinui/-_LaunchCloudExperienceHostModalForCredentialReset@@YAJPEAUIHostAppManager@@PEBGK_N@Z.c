/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1804A0314
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18049FF70 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___::_ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___ @ 0x1800FC6C4 (wil--details--ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___--_ScopeExitFn__lambda_61bc.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x18049F81C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModalForCredentialReset(
        IHostAppManager *appManager,
        const wchar_t *perUserScenario,
        _NgcPinResetScenarioState a3,
        bool uriArgument)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  int CloudExperienceHostResult; // ecx
  _NgcPinResetScenarioState v12; // eax
  HRESULT v13; // eax
  wil::details::ScopeExitFn<<lambda_61bcb6d8e8e0eecc9b35d64b46385e4e> > stopListeningForStateChanges; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  const wchar_t *Buffer; // [rsp+68h] [rbp+10h] BYREF
  _NgcPinResetScenarioState newState; // [rsp+70h] [rbp+18h] BYREF

  newState = a3;
  Buffer = perUserScenario;
  v6 = appManager->StartListeningForAppStateChanges(appManager);
  v7 = v6;
  if ( v6 >= 0 )
  {
    stopListeningForStateChanges.m_exitFunctor.appManager = appManager;
    stopListeningForStateChanges.m_shouldRun = 1;
    v8 = appManager->LaunchHostApp(appManager, 0LL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      LODWORD(Buffer) = 2;
      v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xF9u,
          "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v10);
      v8 = appManager->WaitForAppCompletion(appManager, 0xFFFFFFFF);
      v7 = v8;
      if ( v8 >= 0 )
      {
        CloudExperienceHostResult = GetCloudExperienceHostResult();
        if ( CloudExperienceHostResult )
        {
          v12 = NgcPinResetScenarioState_ErrorCxhFailed;
          if ( CloudExperienceHostResult == 2 )
            v12 = NgcPinResetScenarioState_Cancelled;
        }
        else
        {
          v12 = 4 - uriArgument;
        }
        newState = v12;
        v13 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &newState, 4u, 0LL) | 0x10000000;
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x10Fu,
            "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            v13);
        v7 = 0;
        goto LABEL_17;
      }
      v9 = 251;
    }
    else
    {
      v9 = 246;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v8);
LABEL_17:
    wil::details::ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___::_ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___(&stopListeningForStateChanges);
    return v7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xF1u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v6);
  return v7;
}
