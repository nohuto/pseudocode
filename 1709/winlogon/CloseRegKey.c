/*
 * XREFs of CloseRegKey @ 0x140031870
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

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_18229b1660233b4e84e7b374998899ec_Traceguids, v1);
  }
  return v1;
}
