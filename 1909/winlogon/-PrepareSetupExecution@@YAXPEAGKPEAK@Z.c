/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140091804
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007C650 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     GetSetupCommandLine @ 0x140091518 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x140091A18 (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax

  if ( dword_1400C26B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !qword_1400C26B8 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v5 = L"Cmdline";
  if ( !dword_1400C26A0 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400C26B4 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_c6db3ee58e84378e9d1008d6e475c92c_Traceguids,
      SetupCommandLine);
  }
  if ( dword_1400C26B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
