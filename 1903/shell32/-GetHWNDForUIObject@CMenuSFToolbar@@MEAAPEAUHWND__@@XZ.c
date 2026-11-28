/*
 * XREFs of ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180521220
 * Callers:
 *     ?CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180520D90 (-CreateWorkerWindow@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180522040 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1805230A0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z @ 0x180525EB0 (-v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180510024 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 */

HWND __fastcall CMenuSFToolbar::GetHWNDForUIObject(CMenuSFToolbar *this)
{
  __int64 v1; // rax
  HWND WorkerWindow; // rbx

  v1 = *((_QWORD *)this + 52);
  if ( *(_QWORD *)(v1 + 272) )
    WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v1 + 272), *((HWND *)this + 49));
  else
    WorkerWindow = 0LL;
  if ( WorkerWindow )
    SetWindowPos(WorkerWindow, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return WorkerWindow;
}
