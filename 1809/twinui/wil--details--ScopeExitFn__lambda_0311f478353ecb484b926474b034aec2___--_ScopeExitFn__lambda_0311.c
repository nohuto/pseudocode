/*
 * XREFs of wil::details::ScopeExitFn__lambda_0311f478353ecb484b926474b034aec2___::_ScopeExitFn__lambda_0311f478353ecb484b926474b034aec2___ @ 0x1800B1B34
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x180430458 (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x1804305E8 (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_0311f478353ecb484b926474b034aec2___::_ScopeExitFn__lambda_0311f478353ecb484b926474b034aec2___(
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
        (void *)0xF6,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
