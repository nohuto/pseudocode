/*
 * XREFs of GetSetupCommandLine @ 0x140067620
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x140067750 (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400678C4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x140067448 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140067858 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14006C9D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall GetSetupCommandLine(LPCWSTR lpValueName, LPBYTE lpData, DWORD a3, DWORD *a4)
{
  unsigned __int32 v8; // edi
  DWORD v9; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF

  if ( !lpValueName )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  cbData = 2 * a3;
  v8 = OpenSetupKey(0x20019u, &hKey);
  if ( !v8 )
  {
    v8 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v8 )
    {
      v9 = cbData >> 1;
      if ( Type != 1 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( !v9 || v9 > a3 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( *(_WORD *)&lpData[2 * v9 - 2] )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( a4 )
        *a4 = v9;
    }
    CloseRegKey(hKey);
  }
  return v8;
}
