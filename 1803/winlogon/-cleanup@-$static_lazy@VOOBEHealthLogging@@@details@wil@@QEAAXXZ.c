/*
 * XREFs of ?cleanup@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAXXZ @ 0x1400298E0
 * Callers:
 *     _lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_ @ 0x14001E410 (_lambda_08f1c82b29815a719613edbe5441fd5f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<OOBEHealthLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`OOBEHealthLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
