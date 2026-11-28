/*
 * XREFs of wil::details::ScopeExitFn__lambda_7cdbb3f1d766a3485bec5cd6170dc71c___::_ScopeExitFn__lambda_7cdbb3f1d766a3485bec5cd6170dc71c___ @ 0x1804481F0
 * Callers:
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x18044AA91 (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7cdbb3f1d766a3485bec5cd6170dc71c___::_ScopeExitFn__lambda_7cdbb3f1d766a3485bec5cd6170dc71c___(
        _BYTE *a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF6u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v1);
  }
}
