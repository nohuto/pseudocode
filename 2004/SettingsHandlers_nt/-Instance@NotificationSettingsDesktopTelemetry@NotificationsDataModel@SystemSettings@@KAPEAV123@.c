/*
 * XREFs of ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B87D4
 * Callers:
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B78C0 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B7AC0 (-SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B9BE0 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B86A4 (-Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

struct SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry *SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance(
        void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    qword_180399C70 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_180399C70;
    atexit(_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
    qword_180399C78 = (__int64)NotificationSettingsLogging::Provider();
    byte_180399C80 = 0;
    dword_180399C84 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180399C70 + 8))(&qword_180399C70);
    InitOnceComplete(
      &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
      0,
      &qword_180399C70);
  }
  return (struct SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry *)Context;
}
