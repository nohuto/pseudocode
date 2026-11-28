/*
 * XREFs of ?cleanup@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAXXZ @ 0x14000499C
 * Callers:
 *     _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_ @ 0x140004880 (_lambda_f797ced12571d8b6384b94fd58acdc96_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<WinlogonProvider>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
