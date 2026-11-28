/*
 * XREFs of TelSetLocalTelemetrySetting @ 0x1801F6C94
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800E0FF8 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801F6758 (TelGetLocalAllowTelemetryRegPath.c)
 */

__int64 __fastcall TelSetLocalTelemetrySetting(int a1)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  LSTATUS v2; // eax
  unsigned int v3; // ebx
  bool v4; // cc
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = a1;
  hKey = 0LL;
  LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
  v2 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  v3 = v2;
  v4 = v2 <= 0;
  if ( !v2 )
  {
    v2 = RegSetValueExW(hKey, L"AllowTelemetry", 0, 4u, (const BYTE *)&Data, 4u);
    v3 = v2;
    v4 = v2 <= 0;
  }
  if ( !v4 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
