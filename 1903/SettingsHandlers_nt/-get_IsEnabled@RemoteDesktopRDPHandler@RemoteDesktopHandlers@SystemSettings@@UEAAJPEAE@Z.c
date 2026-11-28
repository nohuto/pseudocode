/*
 * XREFs of ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180086E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$RDGroupPolicy@AEA_N@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEA_N@Z @ 0x18007E76C (--$RDGroupPolicy@AEA_N@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@S.c)
 *     ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007EE28 (--0-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ??1RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18007F6E4 (--1RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@.c)
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x1800808CC (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x18008362C (-StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180083AA0 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::get_IsEnabled(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        unsigned __int8 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+28h] [rbp-160h]
  __int64 v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7 = -2LL;
  LOWORD(v6) = 0;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"RDEnabledActivity");
  v8[0] = (__int64)&SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity *)v8);
  v3 = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::AreRDPSettingsEnforcedByGP(
         (bool *)&v6 + 1,
         (bool *)&v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::RDGroupPolicy<bool &>((__int64)&v6);
    *a2 = BYTE1(v6);
    wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v3,
      v6);
  }
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity::~RDEnabledActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDEnabledActivity *)v8);
  return v4;
}
