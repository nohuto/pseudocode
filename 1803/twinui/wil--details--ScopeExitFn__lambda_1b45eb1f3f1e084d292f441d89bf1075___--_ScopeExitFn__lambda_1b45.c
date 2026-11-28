/*
 * XREFs of wil::details::ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___::_ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___ @ 0x180065E48
 * Callers:
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x1803E57D4 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0 @ 0x1803E588F (__LaunchCloudExperienceHostModal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___::_ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        233LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
