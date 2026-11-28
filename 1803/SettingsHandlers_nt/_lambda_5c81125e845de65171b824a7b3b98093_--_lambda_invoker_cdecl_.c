/*
 * XREFs of _lambda_5c81125e845de65171b824a7b3b98093_::_lambda_invoker_cdecl_ @ 0x1800518D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_5c81125e845de65171b824a7b3b98093_::_lambda_invoker_cdecl_(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
        (const char *)(unsigned int)v2);
  }
  return 0LL;
}
