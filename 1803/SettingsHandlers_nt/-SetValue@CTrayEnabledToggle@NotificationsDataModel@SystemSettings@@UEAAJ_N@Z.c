/*
 * XREFs of ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F2510
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EFA4C (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetAlwaysShowAllIcons@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800F2298 (-SetAlwaysShowAllIcons@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::SetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this,
        char a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  _m_prefetchw(&qword_180465A44);
  v2 = qword_180465A44;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)&qword_180465A44, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2
    && (v4 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::SetAlwaysShowAllIcons(
               (RTL_SRWLOCK *)qword_180465A38,
               v8 == 0),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    byte_180465B08 = v8 == 0;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
    v9 = 2;
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
      &v9,
      &v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      309LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
