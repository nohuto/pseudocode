/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400729D8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140061DF4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     GetSetupCommandLine @ 0x140031744 (GetSetupCommandLine.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     SetRespecializeFlag @ 0x140072ADC (SetRespecializeFlag.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v4; // rcx
  const wchar_t *v5; // rax
  int SetupCommandLine; // eax

  v4 = L"Cmdline";
  if ( !dword_14009A8C0 )
  {
    v5 = L"RespecializeCmdLine";
    if ( !dword_14009A8C4 )
      v5 = (const wchar_t *)L"Cmdline";
    v4 = (const WCHAR *)v5;
  }
  SetupCommandLine = GetSetupCommandLine(v4, lpData, 1024, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_18229b1660233b4e84e7b374998899ec_Traceguids,
      SetupCommandLine);
  }
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
