/*
 * XREFs of ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18034F870
 * Callers:
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18034FE00 (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180353AC8 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803544A8 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18034FDC8 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

ICommandInvoker **__fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(
        ICommandInvoker **a1,
        volatile signed __int32 *a2)
{
  ICommandInvoker *v3; // rcx

  v3 = *a1;
  if ( v3 != (ICommandInvoker *)a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2 + 2);
      v3 = *a1;
    }
    *a1 = (ICommandInvoker *)a2;
    if ( v3 )
      ICommandInvoker::Release(v3);
  }
  return a1;
}
