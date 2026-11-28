/*
 * XREFs of ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B6B34
 * Callers:
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B5E20 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B6020 (-SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B7F40 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B6A04 (-Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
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
    qword_180398BB0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_180398BB0;
    atexit(_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
    qword_180398BB8 = (__int64)NotificationSettingsLogging::Provider();
    byte_180398BC0 = 0;
    dword_180398BC4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180398BB0 + 8))(&qword_180398BB0);
    InitOnceComplete(
      &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
      0,
      &qword_180398BB0);
  }
  return (struct SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry *)Context;
}
