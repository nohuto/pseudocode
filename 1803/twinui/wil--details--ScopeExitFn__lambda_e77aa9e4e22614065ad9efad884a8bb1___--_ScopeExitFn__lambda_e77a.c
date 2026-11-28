/*
 * XREFs of wil::details::ScopeExitFn__lambda_e77aa9e4e22614065ad9efad884a8bb1___::_ScopeExitFn__lambda_e77aa9e4e22614065ad9efad884a8bb1___ @ 0x18012EB10
 * Callers:
 *     __lambda_186c7cb264a1846195a212b0d93d2aa0_::operator()_::_1_::dtor$0 @ 0x18012F1E6 (__lambda_186c7cb264a1846195a212b0d93d2aa0_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e77aa9e4e22614065ad9efad884a8bb1___::_ScopeExitFn__lambda_e77aa9e4e22614065ad9efad884a8bb1___(
        __int64 a1)
{
  _QWORD *v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 336LL))(*v1, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        762LL,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v2);
  }
}
