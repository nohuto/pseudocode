/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1801C38C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007D45C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801C1B38 (-StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C20C4 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C5500 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C5850 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopUsersHandler *this)
{
  int v1; // ebx
  _QWORD v2[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+50h] [rbp-B0h]
  int *v4; // [rsp+58h] [rbp-A8h]
  int *v5; // [rsp+60h] [rbp-A0h]
  int v6; // [rsp+68h] [rbp-98h] BYREF
  char v7; // [rsp+6Ch] [rbp-94h]
  int v8; // [rsp+90h] [rbp-70h] BYREF
  const char *v9; // [rsp+98h] [rbp-68h]
  __int64 v10; // [rsp+A0h] [rbp-60h]
  char v11; // [rsp+A8h] [rbp-58h]
  int v12; // [rsp+B0h] [rbp-50h]
  int v13; // [rsp+B4h] [rbp-4Ch]
  _BYTE v14[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v15; // [rsp+148h] [rbp+48h]
  __int128 v16; // [rsp+150h] [rbp+50h]
  __int64 v17; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v2[1] = 0LL;
  v2[2] = v2;
  v2[3] = 0LL;
  v3 = 0;
  v4 = &v8;
  v5 = &v6;
  v6 = 0;
  v7 = 0;
  v11 = 0;
  v8 = 0;
  v9 = "ShowUsersActivity";
  v10 = 0LL;
  v12 = 1;
  v13 = 0;
  v15 = 0LL;
  memset_0(v14, 0, sizeof(v14));
  v16 = 0LL;
  v17 = 0LL;
  v2[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity *)v2);
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              0LL,
              (const WCHAR *)L"RemoteDesktopSelectUsers") >= 0 )
  {
    v1 = 0;
  }
  else
  {
    v1 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
      (const char *)0x80004005LL);
  }
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v1);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
  v2[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::ShowUsersActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v2);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v2);
}
