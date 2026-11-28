/*
 * XREFs of OpenSetupKey @ 0x140091794
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x140091430 (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x140091518 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400918D0 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x140091998 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x140091A18 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140091D14 (SetSetupType.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids, v2);
  }
  return v2;
}
