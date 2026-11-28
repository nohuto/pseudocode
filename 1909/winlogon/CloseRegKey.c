/*
 * XREFs of CloseRegKey @ 0x140091328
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

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids, v1);
  }
  return v1;
}
