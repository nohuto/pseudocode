/*
 * XREFs of wil::details::ScopeExitFn__lambda_88baa0bf4e5876a61cbe38be05983cbf___::_ScopeExitFn__lambda_88baa0bf4e5876a61cbe38be05983cbf___ @ 0x180111514
 * Callers:
 *     __lambda_7c311ff2227e30a086b302babc2c1d57_::operator()_::_1_::dtor$0 @ 0x180111FCC (__lambda_7c311ff2227e30a086b302babc2c1d57_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_88baa0bf4e5876a61cbe38be05983cbf___::_ScopeExitFn__lambda_88baa0bf4e5876a61cbe38be05983cbf___(
        __int64 a1)
{
  _QWORD *v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 392LL))(*v1, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4FC,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
