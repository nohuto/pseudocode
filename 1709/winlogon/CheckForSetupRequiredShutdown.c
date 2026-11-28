/*
 * XREFs of CheckForSetupRequiredShutdown @ 0x14007278C
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140072B70 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     QuerySetupDWORDValue @ 0x1400317D8 (QuerySetupDWORDValue.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     DeleteSetupShutdownRequest @ 0x1400728FC (DeleteSetupShutdownRequest.c)
 */

__int64 __fastcall CheckForSetupRequiredShutdown(unsigned int *a1)
{
  unsigned int v2; // ebx
  int SetupDWORDValue; // eax
  unsigned int Data; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupShutdownRequired", (LPBYTE)&Data);
  if ( SetupDWORDValue )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
        SetupDWORDValue);
    }
  }
  else if ( Data <= 2 )
  {
    *a1 = Data;
    v2 = 1;
    DeleteSetupShutdownRequest();
  }
  return v2;
}
