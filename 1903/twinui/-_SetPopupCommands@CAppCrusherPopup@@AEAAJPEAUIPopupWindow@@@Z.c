/*
 * XREFs of ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E2C8
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012D9A0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18012DFE0 (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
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
