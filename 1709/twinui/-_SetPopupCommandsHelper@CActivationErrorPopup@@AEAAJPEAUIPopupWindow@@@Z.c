/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801767B4
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180175E3C (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180175FB8 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, IPopupWindow *pPopup)
{
  int v2; // ebx
  const ACTIVATIONERROR *pError; // rdx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int Command; // eax
  IQueryAssociations **v9; // rdi
  __int64 v10; // rsi
  unsigned int rgidsCommand[4]; // [rsp+20h] [rbp-48h]
  IPopupCommand *rgpPopupCommand[3]; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  rgidsCommand[0] = 10617;
  rgidsCommand[1] = 13648;
  pError = this->_pError;
  rgidsCommand[2] = pError->uiSecondaryButton;
  memset(rgpPopupCommand, 0, sizeof(rgpPopupCommand));
  v6 = (pError->uiSecondaryButton != 0) + 2;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= v6 )
      break;
    Command = CActivationErrorPopup::_CreateCommand(this, rgidsCommand[v7], &rgpPopupCommand[v7]);
    v7 = (unsigned int)(v7 + 1);
    v2 = Command;
  }
  while ( Command >= 0 );
  if ( v2 >= 0 )
  {
    v2 = pPopup->SetPopupCommands(pPopup, v6, rgpPopupCommand);
    if ( v2 >= 0 )
    {
      pPopup->put_DefaultCommandIndex(pPopup, v6 - 1);
      v2 = pPopup->put_CancelCommandIndex(pPopup, v6 - 1);
    }
  }
  v9 = (IQueryAssociations **)rgpPopupCommand;
  v10 = 3LL;
  do
  {
    SafeRelease<IShellItemArray>(v9++);
    --v10;
  }
  while ( v10 );
  return (unsigned int)v2;
}
