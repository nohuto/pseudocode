/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180014F4C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___::Invoke @ 0x1800189E0 (CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___--Invoke.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1803318A0 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)this + 18) )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 18) = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}
