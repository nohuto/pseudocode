/*
 * XREFs of TelGetNumericPolicy @ 0x1801F6A30
 * Callers:
 *     TelIsRestrictivePolicySet @ 0x1801F6E60 (TelIsRestrictivePolicySet.c)
 *     TelpReadMdmSetting @ 0x1801F71D0 (TelpReadMdmSetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(const wchar_t *a1, _DWORD *a2, _DWORD *a3)
{
  FARPROC ProcAddress; // rbx
  __int64 (*v7)(void); // r12
  HMODULE Library; // rax
  HMODULE v9; // r14
  signed int v10; // ebx
  _DWORD *v11; // rcx
  const wchar_t *v12; // rbx
  LSTATUS ValueW; // eax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  DWORD pcbData; // [rsp+88h] [rbp+48h] BYREF
  _DWORD *v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  *a2 = 0;
  ProcAddress = 0LL;
  v7 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v9 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v7 = GetProcAddress(v9, "PolicyManager_FreeGetPolicyData");
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( ProcAddress && v7 )
  {
    v19 = 0x200000001LL;
    v10 = ((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **))ProcAddress)(
            L"System",
            a1,
            &v19,
            &v18);
    if ( v10 >= 0 )
    {
      v11 = v18;
      if ( v18 )
      {
        if ( !v18[1] )
        {
          *a2 = 0;
          goto LABEL_28;
        }
        if ( v18[2] == 1 )
        {
          *a3 = v18[4];
          *a2 = 1;
          goto LABEL_28;
        }
      }
      v10 = -2147024883;
      goto LABEL_28;
    }
  }
  else
  {
    v12 = (const wchar_t *)L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( _o__wcsicmp(a1, (const wchar_t *)L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( _o__wcsicmp(a1, L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( _o__wcsicmp(a1, L"ConfigureTelemetryOptInSettingsUx") )
        {
          v12 = L"DisableDeviceDelete";
          if ( _o__wcsicmp(a1, L"DisableDeviceDelete") )
          {
            v12 = L"DisableDiagnosticDataViewer";
            if ( _o__wcsicmp(a1, L"DisableDiagnosticDataViewer") )
            {
              v12 = L"AllowCommercialDataPipeline";
              if ( _o__wcsicmp(a1, L"AllowCommercialDataPipeline") )
              {
                v12 = (const wchar_t *)L"AllowTelemetry";
                if ( _o__wcsicmp(a1, (const wchar_t *)L"AllowTelemetry") )
                {
                  v11 = v18;
                  v10 = -2147024809;
                  goto LABEL_28;
                }
              }
            }
          }
        }
        else
        {
          v12 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v12 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               (LPCWSTR)v12,
               0x18u,
               0LL,
               a3,
               &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 >= 0 )
      *a2 = 1;
  }
  v11 = v18;
  if ( v10 == -2147024894 )
  {
    v10 = 0;
    *a2 = 0;
  }
LABEL_28:
  if ( v11 )
  {
    v14 = v7();
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        364LL,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v14);
  }
  if ( v9 )
    FreeLibrary(v9);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
