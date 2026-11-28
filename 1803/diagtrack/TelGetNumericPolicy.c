/*
 * XREFs of TelGetNumericPolicy @ 0x180193900
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800A27D8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801937E8 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2)
{
  FARPROC ProcAddress; // rbx
  FARPROC v5; // r15
  HMODULE Library; // rax
  HMODULE v7; // rdi
  signed int v8; // ebx
  __int64 v9; // rax
  const WCHAR *v10; // rbx
  LSTATUS ValueW; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  DWORD pcbData; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0;
  ProcAddress = 0LL;
  v5 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v5 = GetProcAddress(v7, "PolicyManager_FreeGetPolicyData");
  }
  v16 = 0LL;
  v17 = 0LL;
  if ( !ProcAddress || !v5 )
  {
    v10 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( (unsigned int)_o__wcsicmp(a1, L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInSettingsUx") )
        {
          v8 = -2147024809;
LABEL_18:
          v9 = v16;
          goto LABEL_19;
        }
        v10 = (const WCHAR *)L"DisableTelemetryOptInSettingsUx";
      }
      else
      {
        v10 = (const WCHAR *)L"DisableTelemetryOptInChangeNotification";
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               v10,
               0x18u,
               0LL,
               a2,
               &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    goto LABEL_18;
  }
  v17 = 0x200000001LL;
  v8 = ((__int64 (__fastcall *)(const wchar_t *, __int64, __int64 *, __int64 *))ProcAddress)(L"System", a1, &v17, &v16);
  v9 = v16;
  if ( v8 >= 0 )
  {
    if ( v16 && *(_DWORD *)(v16 + 8) == 1 )
      *a2 = *(_DWORD *)(v16 + 16);
    else
      v8 = -2147024883;
  }
LABEL_19:
  if ( v9 )
  {
    v12 = ((__int64 (__fastcall *)(__int64))v5)(v9);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        297LL,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v12);
  }
  if ( v7 )
    FreeLibrary(v7);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
