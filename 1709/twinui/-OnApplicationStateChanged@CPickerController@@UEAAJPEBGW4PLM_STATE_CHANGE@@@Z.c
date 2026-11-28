/*
 * XREFs of ?OnApplicationStateChanged@CPickerController@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x18036B040
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x18036DA5C (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 */

__int64 __fastcall CPickerController::OnApplicationStateChanged(
        CPickerController *this,
        const wchar_t *pszAppUserModelId,
        PLM_STATE_CHANGE pscNewState)
{
  bool v3; // dl

  if ( pscNewState == PSC_SUSPENDING )
  {
    v3 = 0;
LABEL_5:
    CPickerController::_EnableHostedAppTaskCompletionExemption((CPickerController *)((char *)this - 80), v3);
    return 0LL;
  }
  if ( pscNewState == PSC_RESUMED )
  {
    v3 = 1;
    goto LABEL_5;
  }
  return 0LL;
}
