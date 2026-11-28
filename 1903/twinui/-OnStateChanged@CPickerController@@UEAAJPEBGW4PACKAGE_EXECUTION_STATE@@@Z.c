/*
 * XREFs of ?OnStateChanged@CPickerController@@UEAAJPEBGW4PACKAGE_EXECUTION_STATE@@@Z @ 0x180337F70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18033A5F0 (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 */

__int64 __fastcall CPickerController::OnStateChanged(
        CPickerController *this,
        const wchar_t *pszPackageFullName,
        PACKAGE_EXECUTION_STATE pesNewState)
{
  bool v3; // dl

  if ( pesNewState == PES_SUSPENDING )
  {
    v3 = 0;
LABEL_5:
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)((char *)this - 72), v3);
    return 0LL;
  }
  if ( pesNewState == PES_RUNNING )
  {
    v3 = 1;
    goto LABEL_5;
  }
  return 0LL;
}
