/*
 * XREFs of ?cleanup@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAXXZ @ 0x18040B3EC
 * Callers:
 *     _lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_ @ 0x180407440 (_lambda_47d2d14a6d1fcb8d7586003d7680f44e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<MTCUILogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`MTCUILogging::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
