/*
 * XREFs of ?IsSetupInProgress@@YAHXZ @ 0x1400677F0
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C77C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140067BE4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     QuerySetupDWORDValue @ 0x140067988 (QuerySetupDWORDValue.c)
 */

__int64 IsSetupInProgress(void)
{
  unsigned int v0; // ebx
  int SetupDWORDValue; // eax
  int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SystemSetupInProgress", (LPBYTE)&Data);
  if ( SetupDWORDValue
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
      SetupDWORDValue);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
