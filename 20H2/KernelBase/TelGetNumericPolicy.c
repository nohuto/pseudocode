/*
 * XREFs of TelGetNumericPolicy @ 0x18011B5C4
 * Callers:
 *     TelpReadMdmSetting @ 0x18011BBF4 (TelpReadMdmSetting.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180061790 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 (__fastcall *ProcAddressForCaller)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **); // rbx
  __int64 (*v6)(void); // r12
  NTSTATUS inited; // eax
  NTSTATUS v8; // ecx
  HMODULE v9; // rsi
  USHORT Length; // cx
  bool v11; // zf
  signed int v12; // ebx
  _DWORD *v13; // rcx
  const WCHAR *v14; // rbx
  LSTATUS ValueW; // eax
  int v16; // eax
  PVOID BaseAddress; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  PVOID *retaddr; // [rsp+A8h] [rbp+40h]
  __int64 LoadFlags; // [rsp+B0h] [rbp+48h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+50h] BYREF
  _DWORD *v23; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+60h] BYREF

  LoadFlags = a1;
  *a2 = 0;
  *a3 = 0;
  ProcAddressForCaller = 0LL;
  v6 = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, L"policymanager.dll");
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_8;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v11 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v11 );
  if ( !Length )
  {
LABEL_8:
    v8 = -1073741811;
    goto LABEL_3;
  }
  BaseAddress = 0LL;
  LODWORD(LoadFlags) = 0;
  inited = LdrLoadDll((PWSTR)0x801, (PULONG)&LoadFlags, &DestinationString, &BaseAddress);
  if ( inited < 0 )
  {
LABEL_2:
    v8 = inited;
LABEL_3:
    BaseSetLastNTError(v8);
    v9 = 0LL;
    goto LABEL_12;
  }
  v9 = (HMODULE)BaseAddress;
  if ( BaseAddress )
  {
    ProcAddressForCaller = (__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64 *, _DWORD **))GetProcAddressForCaller((__int64)BaseAddress, "PolicyManager_GetPolicy", retaddr);
    v6 = (__int64 (*)(void))GetProcAddressForCaller((__int64)v9, "PolicyManager_FreeGetPolicyData", retaddr);
  }
LABEL_12:
  v23 = 0LL;
  v24 = 0LL;
  if ( !ProcAddressForCaller || !v6 )
  {
    v14 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( _wcsicmp(L"AllowTelemetry", L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( _wcsicmp(L"AllowTelemetry", L"ConfigureTelemetryOptInSettingsUx") )
        {
          v14 = L"DisableDeviceDelete";
          if ( _wcsicmp(L"AllowTelemetry", L"DisableDeviceDelete") )
          {
            v14 = L"DisableDiagnosticDataViewer";
            if ( _wcsicmp(L"AllowTelemetry", L"DisableDiagnosticDataViewer") )
            {
              v14 = L"AllowCommercialDataPipeline";
              if ( _wcsicmp(L"AllowTelemetry", L"AllowCommercialDataPipeline") )
              {
                if ( _wcsicmp(L"AllowTelemetry", L"AllowTelemetry") )
                {
                  v14 = L"DisableOneSettingsDownloads";
                  if ( _wcsicmp(L"AllowTelemetry", L"DisableOneSettingsDownloads") )
                  {
                    v14 = L"EnableOneSettingsAuditing";
                    if ( _wcsicmp(L"AllowTelemetry", L"EnableOneSettingsAuditing") )
                    {
                      v13 = v23;
                      v12 = -2147024809;
                      goto LABEL_40;
                    }
                  }
                }
                else
                {
                  v14 = L"AllowTelemetry";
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
               v14,
               0x18u,
               0LL,
               a3,
               &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 >= 0 )
      *a2 = 1;
    goto LABEL_36;
  }
  v24 = 0x200000001LL;
  v12 = ProcAddressForCaller(L"System", L"AllowTelemetry", &v24, &v23);
  if ( v12 < 0 )
  {
LABEL_36:
    v13 = v23;
    if ( v12 != -2147024894 )
      goto LABEL_40;
    v12 = 0;
    goto LABEL_38;
  }
  v13 = v23;
  if ( !v23 )
  {
LABEL_19:
    v12 = -2147024883;
    goto LABEL_40;
  }
  if ( !v23[1] )
  {
LABEL_38:
    *a2 = 0;
    goto LABEL_40;
  }
  if ( v23[2] != 1 )
    goto LABEL_19;
  *a3 = v23[4];
  *a2 = 1;
LABEL_40:
  if ( v13 )
  {
    v16 = v6();
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        (void *)0x252,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v16);
  }
  if ( v9 )
    FreeLibrary(v9);
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x25B,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
