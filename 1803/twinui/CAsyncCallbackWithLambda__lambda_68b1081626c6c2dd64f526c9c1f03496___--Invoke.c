/*
 * XREFs of CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___::Invoke @ 0x1800189E0
 * Callers:
 *     ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180032AF0 (-Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180014F4C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___::Invoke(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r10
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v2 + 80);
  if ( !v3 )
    return 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    if ( *(_DWORD *)(v2 + 72)
      || (v7 = v2 + 72,
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 2LL,
                 1LL,
                 v2 + 8),
          v5 = v4,
          v4 >= 0) )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        (const char *)(unsigned int)v4,
        v7);
    }
  }
  else
  {
    v5 = LauncherContract::UnregisterContract((LauncherContract *)v2);
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v5,
      v7);
  else
    return 0;
  return (unsigned int)v5;
}
