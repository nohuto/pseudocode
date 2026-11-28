/*
 * XREFs of QuerySetupDWORDValue @ 0x1400918D0
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x14009123C (CheckForSetupRequiredShutdown.c)
 *     GetRespecializeFlag @ 0x1400914AC (GetRespecializeFlag.c)
 *     GetSetupType @ 0x1400915EC (GetSetupType.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400916F4 (-IsSetupInProgress@@YAHXZ.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x140091AB4 (-SetSetupExitCode@@YAXPEAK@Z.c)
 * Callees:
 *     WPP_SF_DS @ 0x14007D298 (WPP_SF_DS.c)
 *     CloseRegKey @ 0x140091328 (CloseRegKey.c)
 *     OpenSetupKey @ 0x140091794 (OpenSetupKey.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // ebx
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
          v4,
          (__int64)lpValueName);
      }
    }
    else if ( Type != 4 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CloseRegKey(hKey);
  }
  return v4;
}
