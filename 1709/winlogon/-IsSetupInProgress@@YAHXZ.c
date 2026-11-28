/*
 * XREFs of ?IsSetupInProgress@@YAHXZ @ 0x140072970
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140066ABC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140072B70 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     QuerySetupDWORDValue @ 0x1400317D8 (QuerySetupDWORDValue.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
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
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
      SetupDWORDValue);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
