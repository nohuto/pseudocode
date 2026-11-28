/*
 * XREFs of ?cleanup@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAXXZ @ 0x180402D18
 * Callers:
 *     _lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_ @ 0x1804029D0 (_lambda_7d96ac0ee66ba536cee93ca71a136a4c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<WindowMessageServiceLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`WindowMessageServiceLogging::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
