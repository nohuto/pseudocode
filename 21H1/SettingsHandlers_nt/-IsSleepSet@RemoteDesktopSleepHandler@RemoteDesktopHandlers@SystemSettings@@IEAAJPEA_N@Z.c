/*
 * XREFs of ?IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x1801BFAA4
 * Callers:
 *     ?IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1801BFA50 (-IsChecked@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1801BCDEC (-StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syst.c)
 *     ??1?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801BE8A4 (--1-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A.c)
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C1CE0 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 *     ?Stop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C2030 (-Stop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@.c)
 *     ??$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_N@Z @ 0x1801C2784 (--$SleepTelemetry@_N@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetr.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::IsSleepSet(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        bool *a2)
{
  bool v3; // di
  signed int ActiveScheme; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  signed int ACValue; // eax
  signed int v8; // eax
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  BYTE Buffer[4]; // [rsp+4Ch] [rbp-BCh] BYREF
  BYTE v12[8]; // [rsp+50h] [rbp-B8h] BYREF
  GUID *ActivePolicyGuid; // [rsp+58h] [rbp-B0h] BYREF
  DWORD BufferSize[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+88h] [rbp-80h]
  int *v17; // [rsp+90h] [rbp-78h]
  int *v18; // [rsp+98h] [rbp-70h]
  int v19; // [rsp+A0h] [rbp-68h] BYREF
  char v20; // [rsp+A4h] [rbp-64h]
  int v21; // [rsp+C8h] [rbp-40h] BYREF
  const char *v22; // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+D8h] [rbp-30h]
  char v24; // [rsp+E0h] [rbp-28h]
  __int64 v25; // [rsp+E8h] [rbp-20h]
  _BYTE v26[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v27; // [rsp+180h] [rbp+78h]
  __int128 v28; // [rsp+188h] [rbp+80h]
  __int64 v29; // [rsp+198h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v15[2] = v15;
  v15[1] = 0LL;
  v17 = &v21;
  v15[3] = 0LL;
  v18 = &v19;
  v3 = 1;
  v16 = 0;
  v22 = "GetSleepStatusActivity";
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v23 = 0LL;
  v25 = 1LL;
  v27 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v29 = 0LL;
  v28 = 0LL;
  v15[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::`vftable';
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::StartActivity((SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity *)v15);
  *(_DWORD *)Buffer = 0;
  BufferSize[0] = 4;
  BufferSize[1] = 4;
  *(_DWORD *)v12 = 0;
  ActivePolicyGuid = 0LL;
  *a2 = 1;
  ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  v5 = (unsigned __int16)ActiveScheme | 0x80070000;
  if ( ActiveScheme <= 0 )
    v5 = ActiveScheme;
  if ( v5 < 0 )
  {
    v6 = 282LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  ACValue = PowerReadACValue(
              0LL,
              ActivePolicyGuid,
              &GUID_SLEEP_SUBGROUP,
              &GUID_STANDBY_TIMEOUT,
              0LL,
              Buffer,
              BufferSize);
  v5 = (unsigned __int16)ACValue | 0x80070000;
  if ( ACValue <= 0 )
    v5 = ACValue;
  if ( v5 < 0 )
  {
    v6 = 283LL;
    goto LABEL_13;
  }
  v8 = PowerReadACValue(0LL, ActivePolicyGuid, &GUID_SLEEP_SUBGROUP, &GUID_HIBERNATE_TIMEOUT, 0LL, v12, &BufferSize[1]);
  v5 = (unsigned __int16)v8 | 0x80070000;
  if ( v8 <= 0 )
    v5 = v8;
  if ( v5 < 0 )
  {
    v6 = 284LL;
    goto LABEL_13;
  }
  LocalFree(ActivePolicyGuid);
  if ( !*(_DWORD *)Buffer && !*(_DWORD *)v12 )
    v3 = 0;
  *a2 = v3;
  LOBYTE(v10) = 0;
  SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::SleepTelemetry<bool>(&v10);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
  v5 = 0;
LABEL_18:
  v15[0] = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetSleepStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return (unsigned int)v5;
}
