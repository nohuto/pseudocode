/*
 * XREFs of wil::details::ScopeExitFn__lambda_2c5cb7ada9b0b9cde1fc0006478fa7b3___::_ScopeExitFn__lambda_2c5cb7ada9b0b9cde1fc0006478fa7b3___ @ 0x1800B1B7C
 * Callers:
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x180430388 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0 @ 0x180430443 (__LaunchCloudExperienceHostModal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2c5cb7ada9b0b9cde1fc0006478fa7b3___::_ScopeExitFn__lambda_2c5cb7ada9b0b9cde1fc0006478fa7b3___(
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
        (void *)0xE8,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
