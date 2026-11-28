/*
 * XREFs of wil::details::ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___::_ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___ @ 0x1800FC6C4
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1804A0314 (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x1804A0495 (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___::_ScopeExitFn__lambda_61bcb6d8e8e0eecc9b35d64b46385e4e___(
        _BYTE *a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF4u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v1);
  }
}
