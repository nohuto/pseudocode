/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EFA4C
 * Callers:
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F2510 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F4520 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180029290 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800F06A4 (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800F14D4 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800F25F4 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  char result; // al
  __int64 v6; // rcx
  __int64 v7; // r8
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v4);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(
           &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v8 = &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18046D140;
        qword_18046D140 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
        v9 = 0;
        wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::Completer::~Completer(&v8);
      }
    }
    LOBYTE(v7) = *a2;
    return SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v6, *a1, v7);
  }
  return result;
}
