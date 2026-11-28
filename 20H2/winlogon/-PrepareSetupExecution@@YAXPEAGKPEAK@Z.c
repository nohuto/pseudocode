/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140093FC8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007B76C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     GetSetupCommandLine @ 0x140093CF8 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x1400941F0 (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400974C4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax
  CMachine **v8; // rdx
  CMachine *v9; // rcx

  if ( dword_1400C88D0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  if ( !qword_1400C88D8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  v5 = L"Cmdline";
  if ( !dword_1400C88C0 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400C88D4 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine )
  {
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupCommandLine);
    }
  }
  if ( dword_1400C88D0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8);
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
