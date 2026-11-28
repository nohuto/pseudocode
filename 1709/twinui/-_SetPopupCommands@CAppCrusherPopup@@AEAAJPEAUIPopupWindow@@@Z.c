/*
 * XREFs of ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18017A6A4
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180179E80 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18017A34C (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetPopupCommands(CAppCrusherPopup *this, IPopupWindow *pPopup)
{
  int Command; // ebx
  IPopupCommand *rgpPopupCommand[1]; // [rsp+40h] [rbp+18h] BYREF

  rgpPopupCommand[0] = 0LL;
  Command = CAppCrusherPopup::_CreateCommand(this, (unsigned int)pPopup, (CAppCrusherPopupCommand **)rgpPopupCommand);
  if ( Command >= 0 )
    Command = pPopup->SetPopupCommands(pPopup, 1u, rgpPopupCommand);
  SafeRelease<IShellItemArray>((IQueryAssociations **)rgpPopupCommand);
  return (unsigned int)Command;
}
