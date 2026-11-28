/*
 * XREFs of ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B7F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180061598 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800B68E0 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B6B34 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::SetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this,
        unsigned __int8 a2)
{
  int v2; // edi
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rbx
  RTL_SRWLOCK *v6; // rsi
  int v7; // eax
  int v8; // ebx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  _m_prefetchw(&xmmword_180392DC4);
  v3 = xmmword_180392DC4;
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&xmmword_180392DC4, v3, v3);
  }
  while ( v4 != v3 );
  if ( !v3 )
    goto LABEL_10;
  v5 = qword_180392DB8;
  v6 = (RTL_SRWLOCK *)(qword_180392DB8 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(qword_180392DB8 + 16));
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + 32) + 48LL))(*(_QWORD *)(v5 + 32), v2 ^ 1u);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v7);
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v8);
  else
LABEL_10:
    v8 = 0;
  if ( v8 >= 0 )
  {
    byte_180392E88 = v2 ^ 1;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
    v10 = (_DWORD *)*((_QWORD *)SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance()
                    + 1);
    if ( v10 )
    {
      if ( *v10 )
      {
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v11, 2, v2);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
}
