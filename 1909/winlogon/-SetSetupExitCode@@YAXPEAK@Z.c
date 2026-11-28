/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z @ 0x140091AB4
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007C650 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     QuerySetupDWORDValue @ 0x1400918D0 (QuerySetupDWORDValue.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupExitCode(unsigned int *a1)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400C26B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !qword_1400C26B8 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 && *a1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
        *a1);
    }
    *a1 = 0;
  }
}
