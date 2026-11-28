/*
 * XREFs of QuerySetupDWORDValue @ 0x1400946B4
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x140094018 (CheckForSetupRequiredShutdown.c)
 *     GetRespecializeFlag @ 0x1400942AC (GetRespecializeFlag.c)
 *     GetSetupType @ 0x1400943F4 (GetSetupType.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140094504 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400948B4 (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     WPP_SF_DS @ 0x14007CAB0 (WPP_SF_DS.c)
 *     CloseRegKey @ 0x140094104 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140094570 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  cbData = 4;
  v4 = OpenSetupKey(0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v4,
          (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v6, v5);
    }
    CloseRegKey(hKey);
  }
  return v4;
}
