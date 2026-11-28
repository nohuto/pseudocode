/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800E7104
 * Callers:
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1801D3D00 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800BFFEC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCF80 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     McTemplateU0qqz @ 0x1800EA674 (McTemplateU0qqz.c)
 *     TelSetLocalTelemetrySetting @ 0x1801EEC9C (TelSetLocalTelemetrySetting.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(
        Microsoft::Diagnostics::UtcApiManager *a1,
        unsigned int a2)
{
  bool *TelemetryPermissionLevel; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int128 v9; // xmm0
  int v11[4]; // [rsp+30h] [rbp-20h] BYREF
  int v12[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  bool v14; // [rsp+78h] [rbp+28h] BYREF
  char v15; // [rsp+80h] [rbp+30h] BYREF

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v15, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v15, &v14);
    McTemplateU0qqz(v6, v5, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v7 = -2147024809;
    v8 = 2951LL;
  }
  else
  {
    v7 = TelSetLocalTelemetrySetting(a2);
    if ( v7 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(a1) < 0 )
        return 0LL;
      *(_QWORD *)v11 = L"MaxTelemetryAllowed";
      *(_QWORD *)&v11[2] = 19LL;
      v9 = *(_OWORD *)v11;
      *(_QWORD *)v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
      *(_QWORD *)&v11[2] = 65LL;
      *(_OWORD *)v12 = v9;
      v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)v11,
             (__m128i *)v12,
             a2,
             0);
      if ( v7 >= 0 )
        return 0LL;
      v8 = 2964LL;
    }
    else
    {
      v8 = 2955LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
