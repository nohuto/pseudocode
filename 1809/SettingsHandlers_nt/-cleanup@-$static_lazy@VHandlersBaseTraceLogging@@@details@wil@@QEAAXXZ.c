/*
 * XREFs of ?cleanup@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAXXZ @ 0x180184D5C
 * Callers:
 *     _lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_ @ 0x18017EAE0 (_lambda_80d51c76d626146e65831335f15f7046_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<HandlersBaseTraceLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
