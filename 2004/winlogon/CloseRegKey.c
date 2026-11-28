/*
 * XREFs of CloseRegKey @ 0x140094104
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x14009422C (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x140094318 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x1400946B4 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x140094788 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x140094810 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140094B24 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}
