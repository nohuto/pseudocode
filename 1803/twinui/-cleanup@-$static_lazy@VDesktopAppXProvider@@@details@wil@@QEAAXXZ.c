/*
 * XREFs of ?cleanup@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAXXZ @ 0x18011F320
 * Callers:
 *     _lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_ @ 0x18011B970 (_lambda_7d47696adb3c506dad77b6b0f3bb8e0c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<DesktopAppXProvider>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`DesktopAppXProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
