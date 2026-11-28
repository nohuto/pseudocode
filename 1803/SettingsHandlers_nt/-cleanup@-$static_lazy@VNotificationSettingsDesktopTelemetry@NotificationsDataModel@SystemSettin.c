/*
 * XREFs of ?cleanup@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAAXXZ @ 0x1800F3440
 * Callers:
 *     _lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_ @ 0x1800EF6B0 (_lambda_f0dbc6e9a3d2120c82442b09933cef9d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::cleanup(
        __int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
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
