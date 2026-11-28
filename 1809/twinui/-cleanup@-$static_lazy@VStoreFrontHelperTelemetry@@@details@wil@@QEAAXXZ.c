/*
 * XREFs of ?cleanup@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QEAAXXZ @ 0x1803C5554
 * Callers:
 *     _lambda_31c68e6e7fe6304ff24fb5a0b337fe11_::_lambda_invoker_cdecl_ @ 0x1803C4960 (_lambda_31c68e6e7fe6304ff24fb5a0b337fe11_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<StoreFrontHelperTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
