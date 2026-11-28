/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800BFEF4
 * Callers:
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18017EB30 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800A2170 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7EE8 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     McTemplateU0qqz @ 0x1800C2ADC (McTemplateU0qqz.c)
 *     TelSetLocalTelemetrySetting @ 0x180193B10 (TelSetLocalTelemetrySetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(
        Microsoft::Diagnostics::UtcApiManager *a1,
        unsigned int a2)
{
  bool *TelemetryPermissionLevel; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = dword_1802D6908;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                 (char *)&v14,
                                 &v13);
    McTemplateU0qqz(v6, v5, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v10 = -2147024809;
    v11 = 2841LL;
  }
  else
  {
    v7 = TelSetLocalTelemetrySetting(a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    if ( (int)Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(a1) < 0 )
      return 0LL;
    v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
            (const WCHAR *)L"MaxTelemetryAllowed",
            a2,
            0);
    if ( v10 >= 0 )
      return 0LL;
    v11 = 2854LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
