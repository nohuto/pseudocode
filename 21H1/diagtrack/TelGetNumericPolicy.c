/*
 * XREFs of TelGetNumericPolicy @ 0x18006D67C
 * Callers:
 *     TelpReadMdmSetting @ 0x18006D304 (TelpReadMdmSetting.c)
 *     TelIsRestrictivePolicySet @ 0x18006D630 (TelIsRestrictivePolicySet.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  FARPROC ProcAddress; // rbx
  __int64 (*v7)(void); // r12
  HMODULE Library; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  HMODULE v11; // r14
  signed int v12; // ebx
  _DWORD *v13; // rcx
  int v15; // eax
  const wchar_t *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  LSTATUS ValueW; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  DWORD pcbData; // [rsp+88h] [rbp+48h] BYREF
  _DWORD *v32; // [rsp+90h] [rbp+50h] BYREF
  __int64 v33; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  *a2 = 0;
  ProcAddress = 0LL;
  v7 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v11 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v7 = GetProcAddress(v11, "PolicyManager_FreeGetPolicyData");
  }
  v32 = 0LL;
  v33 = 0LL;
  if ( ProcAddress && v7 )
  {
    v33 = 0x200000001LL;
    v12 = ((__int64 (__fastcall *)(const wchar_t *, __int64, __int64 *, _DWORD **))ProcAddress)(
            L"System",
            a1,
            &v33,
            &v32);
    if ( v12 >= 0 )
    {
      v13 = v32;
      if ( v32 )
      {
        if ( !v32[1] )
        {
          *a2 = 0;
          goto LABEL_8;
        }
        if ( v32[2] == 1 )
        {
          *a3 = v32[4];
          *a2 = 1;
          goto LABEL_8;
        }
      }
      v12 = -2147024883;
      goto LABEL_8;
    }
  }
  else
  {
    v16 = (const wchar_t *)L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( (unsigned int)_o__wcsicmp(a1, L"LimitEnhancedDiagnosticDataWindowsAnalytics", v9, v10) )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInChangeNotification", v17, v18) )
      {
        if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInSettingsUx", v19, v20) )
        {
          v16 = L"DisableDeviceDelete";
          if ( (unsigned int)_o__wcsicmp(a1, L"DisableDeviceDelete", v22, v23) )
          {
            v16 = L"DisableDiagnosticDataViewer";
            if ( (unsigned int)_o__wcsicmp(a1, L"DisableDiagnosticDataViewer", v24, v25) )
            {
              v16 = L"AllowCommercialDataPipeline";
              if ( (unsigned int)_o__wcsicmp(a1, L"AllowCommercialDataPipeline", v26, v27) )
              {
                v16 = (const wchar_t *)L"AllowTelemetry";
                if ( (unsigned int)_o__wcsicmp(a1, L"AllowTelemetry", v28, v29) )
                {
                  v13 = v32;
                  v12 = -2147024809;
                  goto LABEL_8;
                }
              }
            }
          }
        }
        else
        {
          v16 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v16 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               (LPCWSTR)v16,
               0x18u,
               0LL,
               a3,
               &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 >= 0 )
      *a2 = 1;
  }
  v13 = v32;
  if ( v12 == -2147024894 )
  {
    v12 = 0;
    *a2 = 0;
  }
LABEL_8:
  if ( v13 )
  {
    v15 = v7();
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19E,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v15);
  }
  if ( v11 )
    FreeLibrary(v11);
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
