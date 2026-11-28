/*
 * XREFs of TelSetLocalTelemetrySetting @ 0x180193B10
 * Callers:
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800BFEF4 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TelSetLocalTelemetrySetting(int a1)
{
  LSTATUS v1; // eax
  unsigned int v2; // ebx
  bool v3; // cc
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = a1;
  hKey = 0LL;
  v1 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
         0,
         0LL,
         0,
         0x20106u,
         0LL,
         &hKey,
         0LL);
  v2 = v1;
  v3 = v1 <= 0;
  if ( !v1 )
  {
    v1 = RegSetValueExW(hKey, L"AllowTelemetry", 0, 4u, (const BYTE *)&Data, 4u);
    v2 = v1;
    v3 = v1 <= 0;
  }
  if ( !v3 )
    v2 = (unsigned __int16)v1 | 0x80070000;
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
