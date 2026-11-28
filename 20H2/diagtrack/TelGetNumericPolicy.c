/*
 * XREFs of TelGetNumericPolicy @ 0x18011893C
 * Callers:
 *     TelpReadMdmSetting @ 0x1801185C4 (TelpReadMdmSetting.c)
 *     TelIsRestrictivePolicySet @ 0x1801188F0 (TelIsRestrictivePolicySet.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  const wchar_t *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  LSTATUS ValueW; // eax
  int v32; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  DWORD pcbData; // [rsp+88h] [rbp+48h] BYREF
  _DWORD *v36; // [rsp+90h] [rbp+50h] BYREF
  __int64 v37; // [rsp+98h] [rbp+58h] BYREF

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
  v36 = 0LL;
  v37 = 0LL;
  if ( ProcAddress && v7 )
  {
    v37 = 0x200000001LL;
    v12 = ((__int64 (__fastcall *)(const wchar_t *, __int64, __int64 *, _DWORD **))ProcAddress)(
            L"System",
            a1,
            &v37,
            &v36);
    if ( v12 >= 0 )
    {
      v13 = v36;
      if ( v36 )
      {
        if ( !v36[1] )
        {
          *a2 = 0;
          goto LABEL_30;
        }
        if ( v36[2] == 1 )
        {
          *a3 = v36[4];
          *a2 = 1;
          goto LABEL_30;
        }
      }
      v12 = -2147024883;
      goto LABEL_30;
    }
  }
  else
  {
    v14 = (const wchar_t *)L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( (unsigned int)_o__wcsicmp(a1, L"LimitEnhancedDiagnosticDataWindowsAnalytics", v9, v10) )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInChangeNotification", v15, v16) )
      {
        if ( (unsigned int)_o__wcsicmp(a1, L"ConfigureTelemetryOptInSettingsUx", v17, v18) )
        {
          v14 = L"DisableDeviceDelete";
          if ( (unsigned int)_o__wcsicmp(a1, L"DisableDeviceDelete", v19, v20) )
          {
            v14 = L"DisableDiagnosticDataViewer";
            if ( (unsigned int)_o__wcsicmp(a1, L"DisableDiagnosticDataViewer", v21, v22) )
            {
              v14 = L"AllowCommercialDataPipeline";
              if ( (unsigned int)_o__wcsicmp(a1, L"AllowCommercialDataPipeline", v23, v24) )
              {
                v14 = (const wchar_t *)L"AllowTelemetry";
                if ( (unsigned int)_o__wcsicmp(a1, L"AllowTelemetry", v25, v26) )
                {
                  v14 = L"DisableOneSettingsDownloads";
                  if ( (unsigned int)_o__wcsicmp(a1, L"DisableOneSettingsDownloads", v27, v28) )
                  {
                    v14 = L"EnableOneSettingsAuditing";
                    if ( (unsigned int)_o__wcsicmp(a1, L"EnableOneSettingsAuditing", v29, v30) )
                    {
                      v13 = v36;
                      v12 = -2147024809;
                      goto LABEL_30;
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v14 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v14 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               (LPCWSTR)v14,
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
  v13 = v36;
  if ( v12 == -2147024894 )
  {
    v12 = 0;
    *a2 = 0;
  }
LABEL_30:
  if ( v13 )
  {
    v32 = v7();
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x252,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v32);
  }
  if ( v11 )
    FreeLibrary(v11);
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25B,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
