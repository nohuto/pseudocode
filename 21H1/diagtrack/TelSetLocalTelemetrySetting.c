/*
 * XREFs of TelSetLocalTelemetrySetting @ 0x18024759C
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B2E70 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CEFA4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     TelEvaluateActiveSettingAuthority @ 0x18006C940 (TelEvaluateActiveSettingAuthority.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18006DFD8 (TelGetLocalAllowTelemetryRegPath.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     McGenEventRegister_EventRegister @ 0x18017629C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x1801762C8 (McGenEventUnregister_EventUnregister.c)
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x180247044 (McTemplateU0zzzzztzzzzdz_EventWriteTransfer.c)
 */

__int64 __fastcall TelSetLocalTelemetrySetting(int a1, const wchar_t *a2, const wchar_t *a3)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  LSTATUS v6; // ebx
  __int64 v7; // rdx
  int active; // r14d
  LSTATUS v9; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // r8
  int lpData; // [rsp+20h] [rbp-59h]
  int v14; // [rsp+48h] [rbp-31h]
  int v15; // [rsp+50h] [rbp-29h]
  int v16; // [rsp+58h] [rbp-21h]
  BYTE Data[4]; // [rsp+70h] [rbp-9h] BYREF
  int v18; // [rsp+78h] [rbp-1h] BYREF
  int v19; // [rsp+7Ch] [rbp+3h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v21[4]; // [rsp+88h] [rbp+Fh]

  hKey = 0LL;
  *(_DWORD *)Data = a1;
  LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
  v6 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  active = TelEvaluateActiveSettingAuthority(&v19, &v18);
  v21[0] = L"Disabled";
  v21[1] = L"Core";
  v21[2] = L"General";
  v21[3] = L"Diagnostic";
  if ( v6 )
  {
    if ( v6 <= 0 )
      goto LABEL_7;
    v6 = (unsigned __int16)v6;
  }
  else
  {
    v9 = RegSetValueExW(hKey, L"AllowTelemetry", 0, 4u, Data, 4u);
    v6 = v9;
    if ( v9 <= 0 )
      goto LABEL_7;
    v6 = (unsigned __int16)v9;
  }
  v6 |= 0x80070000;
LABEL_7:
  McGenEventRegister_EventRegister(
    &MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER,
    v7,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context);
  if ( active < 0 )
    v11 = L"N/A";
  else
    v11 = (const wchar_t *)v21[v19];
  if ( v6 < 0 )
  {
    if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 2) != 0 )
      McTemplateU0zzzzztzzzzdz_EventWriteTransfer(
        v10,
        &DiagnosticDataChangedFailureEvent,
        a2,
        a3,
        lpData,
        v11,
        (const wchar_t *)v21[*(int *)Data],
        v18 != 2,
        v11,
        v14,
        v15,
        v16,
        v6);
  }
  else if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 1) != 0 )
  {
    McTemplateU0zzzzztzzzzdz_EventWriteTransfer(
      v21[*(int *)Data],
      &DiagnosticDataChangedSuccessEvent,
      a2,
      a3,
      lpData,
      v11,
      (const wchar_t *)v21[*(int *)Data],
      v18 != 2,
      (const wchar_t *)v21[*(int *)Data],
      v14,
      v15,
      v16,
      v6);
  }
  McGenEventUnregister_EventUnregister(MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v6;
}
