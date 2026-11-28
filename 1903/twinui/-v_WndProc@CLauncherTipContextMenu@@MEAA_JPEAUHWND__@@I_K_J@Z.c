/*
 * XREFs of ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BE020
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802B4990 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18041E078 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

LRESULT __fastcall CLauncherTipContextMenu::v_WndProc(
        CLauncherTipContextMenu *this,
        HWND hwnd,
        UINT message,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbx
  CLauncherTipContextMenu *v9; // rcx
  tagPOINT *p_ptLocation; // rdx
  bool *v12; // [rsp+20h] [rbp-28h]
  GRID_HOW_SELECTED_FLAGS *v13; // [rsp+28h] [rbp-20h]
  tagPOINT ptLocation; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( message < 0x2B )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  if ( message <= 0x2C )
  {
    if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(hwnd, message, wParam, lParam, v12, v13) )
      return v5;
    return DefWindowProcW(hwnd, message, wParam, lParam);
  }
  if ( message != 1025 || BYTE2(this->_rgShutdownCommands._parray) )
    return DefWindowProcW(hwnd, message, wParam, lParam);
  v9 = (CLauncherTipContextMenu *)((char *)this - 24);
  if ( wParam )
  {
    ptLocation.x = (__int16)lParam;
    p_ptLocation = &ptLocation;
    ptLocation.y = SWORD1(lParam);
  }
  else
  {
    p_ptLocation = 0LL;
  }
  CLauncherTipContextMenu::ShowLauncherTipContextMenu(v9, p_ptLocation, 1);
  return v5;
}
