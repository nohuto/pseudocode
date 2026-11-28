/*
 * XREFs of ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x18044A7E8
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x180449920 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModal(IHostAppManager *appManager, const wchar_t *a2, __int64 uriArgument)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IHostAppManager *, const wchar_t *, __int64))appManager->StartListeningForAppStateChanges)(
         appManager,
         a2,
         uriArgument);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xE5u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v4);
    return v5;
  }
  v6 = appManager->LaunchHostApp(appManager, 0LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 234;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v6);
    goto LABEL_9;
  }
  v6 = appManager->WaitForAppCompletion(appManager, 0xFFFFFFFF);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = 236;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_9:
  v8 = appManager->StopListeningForAppStateChanges(appManager);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xE8u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v8);
  return v5;
}
