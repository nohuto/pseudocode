/*
 * XREFs of OpenSetupKey @ 0x140093F50
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x140093C0C (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x140093CF8 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x140094094 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x140094168 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x1400941F0 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140094504 (SetSetupType.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
  }
  return v2;
}
