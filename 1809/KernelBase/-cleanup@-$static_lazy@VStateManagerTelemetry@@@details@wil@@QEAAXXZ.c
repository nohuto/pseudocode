/*
 * XREFs of ?cleanup@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x1800DAF7C
 * Callers:
 *     _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_ @ 0x1800DA800 (_lambda_5dce0da71e288338b5fb44c2606543f3_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000D100 (InitOnceBeginInitialize.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<StateManagerTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
