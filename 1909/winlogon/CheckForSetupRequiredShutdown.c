/*
 * XREFs of CheckForSetupRequiredShutdown @ 0x14009123C
 * Callers:
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140091B44 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     DeleteSetupShutdownRequest @ 0x140091430 (DeleteSetupShutdownRequest.c)
 *     QuerySetupDWORDValue @ 0x1400918D0 (QuerySetupDWORDValue.c)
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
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
