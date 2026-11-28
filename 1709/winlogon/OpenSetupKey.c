/*
 * XREFs of OpenSetupKey @ 0x140031890
 * Callers:
 *     GetSetupCommandLine @ 0x140031744 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400317D8 (QuerySetupDWORDValue.c)
 *     DeleteSetupShutdownRequest @ 0x1400728FC (DeleteSetupShutdownRequest.c)
 *     QuerySetupValueExists @ 0x140072A60 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x140072ADC (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140072D1C (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_18229b1660233b4e84e7b374998899ec_Traceguids, v2);
  }
  return v2;
}
