/*
 * XREFs of ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B72F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800B6E4C (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800B7DB0 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B8004 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::SetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  char v3; // bl
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx

  LOBYTE(this) = a2;
  v3 = a2;
  v4 = SetSoftLandingEnabled(this, a2, a3);
  v5 = (_DWORD *)*((_QWORD *)SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance() + 1);
  if ( v5 && *v5 )
  {
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
    LOBYTE(v6) = v3;
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v7, 8LL, v6);
  }
  return v4;
}
