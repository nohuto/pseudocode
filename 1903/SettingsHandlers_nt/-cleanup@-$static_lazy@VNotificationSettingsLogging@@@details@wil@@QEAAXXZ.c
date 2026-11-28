/*
 * XREFs of ?cleanup@?$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAXXZ @ 0x18011C4B0
 * Callers:
 *     _lambda_ccefdfdeab84e44e28a34e559a56d3c6_::_lambda_invoker_cdecl_ @ 0x180118D50 (_lambda_ccefdfdeab84e44e28a34e559a56d3c6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<NotificationSettingsLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`NotificationSettingsLogging::Instance'::`2'::wrapper,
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
