/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400945E8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007BD14 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     GetSetupCommandLine @ 0x140094318 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x140094810 (SetRespecializeFlag.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v5; // rcx
  const wchar_t *v6; // rax
  int SetupCommandLine; // eax
  CSession **v8; // rdx
  CSession *v9; // rcx

  if ( dword_1400C88B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  if ( !qword_1400C88B8 )
    MicrosoftTelemetryAssertTriggeredNoArgs(lpData, a2);
  v5 = L"Cmdline";
  if ( !dword_1400C88A0 )
  {
    v6 = L"RespecializeCmdLine";
    if ( !dword_1400C88B4 )
      v6 = (const wchar_t *)L"Cmdline";
    v5 = (const WCHAR *)v6;
  }
  SetupCommandLine = GetSetupCommandLine(v5, lpData, 0x400u, a3);
  if ( SetupCommandLine )
  {
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
        SetupCommandLine);
    }
  }
  if ( dword_1400C88B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8);
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
