/*
 * XREFs of ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x14002F8B4
 * Callers:
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x14002E514 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016E48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

__int64 __fastcall WaitForBackupRestoreWizard(struct _WINLOGON_JOB **a1, __int64 a2, __int64 a3)
{
  DWORD LastError; // ebx
  DWORD ExitCode; // [rsp+38h] [rbp+10h] BYREF

  LastError = 0;
  ExitCode = 0;
  WaitForJob(*a1, 0xFFFFFFFF, a3);
  if ( GetExitCodeProcess(*((HANDLE *)*a1 + 4), &ExitCode) )
  {
    ExitCode = 0;
  }
  else
  {
    LastError = GetLastError();
    ExitCode = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_6f5d2cac1afe3fb8575c55dd8fbbd6ac_Traceguids,
        LastError);
      return ExitCode;
    }
  }
  return LastError;
}
