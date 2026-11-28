/*
 * XREFs of ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B74F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800B7DB0 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B8004 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::SetValue(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned __int32 v4; // eax
  int v5; // ebx
  _DWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  if ( v4 )
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x97B,
           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
           (const char *)v4);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    v7 = (_DWORD *)*((_QWORD *)SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance()
                   + 1);
    if ( v7 )
    {
      if ( *v7 )
      {
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
        LOBYTE(v8) = a2;
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v9, 10LL, v8);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\notifications.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
