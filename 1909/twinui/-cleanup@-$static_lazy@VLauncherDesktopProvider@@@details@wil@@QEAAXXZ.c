/*
 * XREFs of ?cleanup@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAXXZ @ 0x18000DAB0
 * Callers:
 *     _lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_ @ 0x18000DD30 (_lambda_c5d369228804ab8a268c6f868244a065_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<LauncherDesktopProvider>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`LauncherDesktopProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
