/*
 * XREFs of wil::details::ScopeExitFn__lambda_64b2a1135b73faa06f2059b90f6593c4___::_ScopeExitFn__lambda_64b2a1135b73faa06f2059b90f6593c4___ @ 0x180132AE0
 * Callers:
 *     __lambda_31e6d45ca518b549de6c73f41dfa48d8_::operator()_::_1_::dtor$0 @ 0x180133261 (__lambda_31e6d45ca518b549de6c73f41dfa48d8_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_64b2a1135b73faa06f2059b90f6593c4___::_ScopeExitFn__lambda_64b2a1135b73faa06f2059b90f6593c4___(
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
        (void *)0x50E,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
  }
}
