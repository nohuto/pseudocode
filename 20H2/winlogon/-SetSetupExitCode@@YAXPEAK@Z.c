/*
 * XREFs of ?SetSetupExitCode@@YAXPEAK@Z @ 0x140094294
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007B76C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     QuerySetupDWORDValue @ 0x140094094 (QuerySetupDWORDValue.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400974C4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall SetSetupExitCode(unsigned int *a1, __int64 a2)
{
  int Data; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400C88D0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !qword_1400C88D8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  if ( !(unsigned int)QuerySetupDWORDValue(L"RespecializeOptional", (LPBYTE)&Data) && Data == 1 && *a1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        *a1);
    }
    *a1 = 0;
  }
}
