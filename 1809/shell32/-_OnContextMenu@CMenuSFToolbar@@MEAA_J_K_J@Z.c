/*
 * XREFs of ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180522410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800CF4C0 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18050E254 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18050E328 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18050EE60 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180514740 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnContextMenu(CMenuSFToolbar *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v7; // rcx
  int v8; // edi
  HWND v9; // rsi
  __int64 v10; // rax
  CMenuBandState *v11; // rcx
  CMenuBandState *v12; // rcx
  HWND WorkerWindow; // rax
  CMBMsgFilter *MessageFilter; // rax

  *((_DWORD *)this + 124) |= 0x20000u;
  v4 = 0LL;
  LockSetForegroundWindow(2u);
  v7 = *(_QWORD *)(*((_QWORD *)this + 52) + 272LL);
  if ( v7 )
    v8 = GetWindowLongW(*(HWND *)(v7 + 32), -20) & 8;
  else
    v8 = 0;
  v9 = 0LL;
  if ( v8 )
  {
    v9 = *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) + 32LL);
    SetWindowPos(v9, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x213u);
  }
  KillTimer(*((HWND *)this + 49), 0x800BuLL);
  v10 = *((_QWORD *)this + 52);
  v11 = *(CMenuBandState **)(v10 + 272);
  if ( v11 )
  {
    CMenuBandState::HideTooltip(v11, 0);
    v10 = *((_QWORD *)this + 52);
  }
  if ( (*(_BYTE *)(v10 + 304) & 1) == 0 )
    v4 = CSFToolbar::_OnContextMenu(this, a2, a3);
  if ( v8 )
  {
    if ( v9 )
      SetWindowPos(v9, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
    IUnknown_QueryServiceExec(
      (*((_QWORD *)this + 52) + 40LL) & -(__int64)(*((_QWORD *)this + 52) != 0LL),
      &SID_SMenuBandTop,
      &CLSID_MenuBand,
      23LL,
      1,
      0LL,
      0LL);
  }
  v12 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
  if ( v12 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v12, *((HWND *)this + 49));
    SetForegroundWindow(WorkerWindow);
  }
  MessageFilter = GetMessageFilter();
  CMBMsgFilter::RetakeCapture(MessageFilter);
  return v4;
}
