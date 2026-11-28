/*
 * XREFs of ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180087380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z @ 0x18007EC04 (--$NLAGroupPolicy@AEA_N@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007F4E8 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18007FD78 (--1NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180081780 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180082820 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083C08 (-StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSe.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180084160 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::get_IsEnabled(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        unsigned __int8 *a2)
{
  int *v3; // rdx
  int IsAdminUser; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int8 v7; // di
  char v8; // al
  int v10; // [rsp+28h] [rbp-E0h] BYREF
  int v11; // [rsp+2Ch] [rbp-DCh] BYREF
  _DWORD v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v13 = -2LL;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"NLAEnabledActivity");
  v14[0] = (__int64)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity *)v14);
  v11 = 0;
  v12[0] = 0;
  v12[1] = 0;
  v12[2] = 0;
  IsAdminUser = SystemSettings::RemoteDesktop::IsAdminUser((SystemSettings::RemoteDesktop *)&v11, v3);
  v5 = IsAdminUser;
  if ( IsAdminUser < 0 )
  {
    v6 = 343LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\shell\\inc\\remotedesktopsettingsmanager.h",
      (const char *)(unsigned int)IsAdminUser,
      v10);
    v7 = v10;
    goto LABEL_11;
  }
  IsAdminUser = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus((struct SystemSettings::RemoteDesktop::NLAState *)v12);
  v5 = IsAdminUser;
  if ( IsAdminUser < 0 )
  {
    v6 = 344LL;
    goto LABEL_3;
  }
  if ( !v11 || v12[0] )
  {
    v7 = 0;
    if ( v12[0] )
    {
      v8 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 1;
  }
  v8 = 0;
LABEL_10:
  LOBYTE(v10) = v8;
  v5 = 0;
LABEL_11:
  if ( v5 >= 0 )
  {
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::NLAGroupPolicy<bool &>((__int64)&v10);
    *a2 = v7;
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5,
      v10);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity::~NLAEnabledActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::NLAEnabledActivity *)v14);
  return (unsigned int)v5;
}
