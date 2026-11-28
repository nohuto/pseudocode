/*
 * XREFs of TelGetNumericPolicy @ 0x1800EDDF8
 * Callers:
 *     TelpReadMdmSetting @ 0x1800EE334 (TelpReadMdmSetting.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeLibrary @ 0x180017140 (FreeLibrary.c)
 *     GetProcAddressForCaller @ 0x18001AE30 (GetProcAddressForCaller.c)
 *     LoadLibraryExW @ 0x18002EA30 (LoadLibraryExW.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 (__fastcall *ProcAddressForCaller)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **); // rbx
  __int64 (*v6)(void); // r12
  HMODULE Library; // rax
  HMODULE v8; // r14
  signed int v9; // ebx
  _DWORD *v10; // rcx
  const WCHAR *v11; // rbx
  LSTATUS ValueW; // eax
  int v13; // eax
  PVOID *retaddr; // [rsp+78h] [rbp+38h]
  __int64 pcbData; // [rsp+80h] [rbp+40h] BYREF
  _DWORD *v17; // [rsp+88h] [rbp+48h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF

  pcbData = a1;
  *a3 = 0;
  *a2 = 0;
  ProcAddressForCaller = 0LL;
  v6 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v8 = Library;
  if ( Library )
  {
    ProcAddressForCaller = (__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **))GetProcAddressForCaller(Library, "PolicyManager_GetPolicy", retaddr);
    v6 = (__int64 (*)(void))GetProcAddressForCaller(v8, "PolicyManager_FreeGetPolicyData", retaddr);
  }
  v17 = 0LL;
  v18 = 0LL;
  if ( ProcAddressForCaller && v6 )
  {
    v18 = 0x200000001LL;
    v9 = ProcAddressForCaller(L"System", L"AllowTelemetry", &v18, &v17);
    if ( v9 >= 0 )
    {
      v10 = v17;
      if ( v17 )
      {
        if ( !v17[1] )
        {
          *a2 = 0;
          goto LABEL_31;
        }
        if ( v17[2] == 1 )
        {
          *a3 = v17[4];
          *a2 = 1;
          goto LABEL_31;
        }
      }
      v9 = -2147024883;
      goto LABEL_31;
    }
  }
  else
  {
    v11 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( _wcsicmp(L"AllowTelemetry", L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInSettingsUx") )
        {
          v11 = L"DisableDeviceDelete";
          if ( _wcsicmp(L"AllowTelemetry", L"DisableDeviceDelete") )
          {
            v11 = L"DisableDiagnosticDataViewer";
            if ( _wcsicmp(L"AllowTelemetry", L"DisableDiagnosticDataViewer") )
            {
              v11 = L"AllowCommercialDataPipeline";
              if ( _wcsicmp(L"AllowTelemetry", L"AllowCommercialDataPipeline") )
              {
                if ( _wcsicmp(L"AllowTelemetry", L"AllowTelemetry") )
                {
                  v11 = L"DisableOneSettingsDownloads";
                  if ( _wcsicmp(L"AllowTelemetry", L"DisableOneSettingsDownloads") )
                  {
                    v11 = L"EnableOneSettingsAuditing";
                    if ( _wcsicmp(L"AllowTelemetry", L"EnableOneSettingsAuditing") )
                    {
                      v10 = v17;
                      v9 = -2147024809;
                      goto LABEL_31;
                    }
                  }
                }
                else
                {
                  v11 = L"AllowTelemetry";
                }
              }
            }
          }
        }
        else
        {
          v11 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v11 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               v11,
               0x18u,
               0LL,
               a3,
               (LPDWORD)&pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    if ( v9 >= 0 )
      *a2 = 1;
  }
  v10 = v17;
  if ( v9 == -2147024894 )
  {
    v9 = 0;
    *a2 = 0;
  }
LABEL_31:
  if ( v10 )
  {
    v13 = v6();
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        (void *)0x174,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v13);
  }
  if ( v8 )
    FreeLibrary(v8);
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x17D,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
