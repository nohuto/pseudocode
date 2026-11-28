/*
 * XREFs of ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x1803B23A8
 * Callers:
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x1803B1E60 (-Show@AccountActionsUI@@QEAAJXZ.c)
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803B21A8 (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180471C38 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshShowKeyFocusState(AccountActionsUI *this)
{
  HWND__ *hwndRoot; // [rsp+40h] [rbp+18h] BYREF

  if ( DUI_GetElementRootHWND(this, &hwndRoot) >= 0 )
    SendMessageW(hwndRoot, 0x127u, 0x10002uLL, 0LL);
}
