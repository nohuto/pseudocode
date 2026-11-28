/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400948B4
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007BD14 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     QuerySetupDWORDValue @ 0x1400946B4 (QuerySetupDWORDValue.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupExitCode(unsigned int *a1, __int64 a2)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400C88B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !qword_1400C88B8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 && *a1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        *a1);
    }
    *a1 = 0;
  }
}
