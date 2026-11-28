/*
 * XREFs of ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x1803E57D4
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x1803E4AE0 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___::_ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___ @ 0x180065E48 (wil--details--ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___--_ScopeExitFn__lambda_1b45.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModal(struct IHostAppManager *a1, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  struct IHostAppManager *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IHostAppManager *, const unsigned __int16 *))(*(_QWORD *)a1 + 24LL))(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = a1;
    v9 = 1;
    v5 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 237LL;
    }
    else
    {
      v6 = 235LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    wil::details::ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___::_ScopeExitFn__lambda_1b45eb1f3f1e084d292f441d89bf1075___(&v8);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    230LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
