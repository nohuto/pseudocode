/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18044A8DC
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x180449880 (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x180448A1C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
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
  int CloudExperienceHostResult; // eax
  _NgcPinResetScenarioState v12; // ecx
  HRESULT v13; // eax
  HRESULT v14; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  const wchar_t *Buffer; // [rsp+68h] [rbp+10h] BYREF
  _NgcPinResetScenarioState newState; // [rsp+70h] [rbp+18h] BYREF

  newState = a3;
  Buffer = perUserScenario;
  v6 = appManager->StartListeningForAppStateChanges(appManager);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xF3u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v6);
    return v7;
  }
  v8 = appManager->LaunchHostApp(appManager, 0LL);
  v7 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(Buffer) = 2;
    v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xFBu, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v10);
    v8 = appManager->WaitForAppCompletion(appManager, 0xFFFFFFFF);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CloudExperienceHostResult = GetCloudExperienceHostResult();
      if ( CloudExperienceHostResult )
      {
        v12 = NgcPinResetScenarioState_Cancelled;
        if ( (unsigned int)(CloudExperienceHostResult - 2) > 1 )
          v12 = NgcPinResetScenarioState_ErrorCxhFailed;
        newState = v12;
      }
      else
      {
        newState = 4 - uriArgument;
      }
      v13 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &newState, 4u, 0LL) | 0x10000000;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x111u,
          "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v13);
      v7 = 0;
      goto LABEL_18;
    }
    v9 = 253;
  }
  else
  {
    v9 = 248;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v8);
LABEL_18:
  v14 = appManager->StopListeningForAppStateChanges(appManager);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF6u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v14);
  return v7;
}
