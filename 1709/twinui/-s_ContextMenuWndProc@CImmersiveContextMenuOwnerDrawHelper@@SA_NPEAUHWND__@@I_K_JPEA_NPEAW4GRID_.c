/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18047EEDC
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CB8F0 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18047E630 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x18047F7A4 (s_HitTestContextMenu.c)
 *     s_OnDrawItem @ 0x18047F830 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x1804801BC (s_OnMeasureItem.c)
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND__ *hwnd,
        unsigned int uMsg,
        HMENU wParam,
        tagDRAWITEMSTRUCT *lParam,
        bool *ptClick)
{
  bool v5; // di
  LONG WindowLongW; // eax
  HRESULT v10; // eax
  UINT v11; // ecx
  __int64 result; // rax
  bool fHandled; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  fHandled = 0;
  switch ( uMsg )
  {
    case 0x2Bu:
      v10 = s_OnDrawItem(hwnd, lParam);
      goto LABEL_9;
    case 0x2Cu:
      WindowLongW = GetWindowLongW(hwnd, -20);
      v10 = s_OnMeasureItem(hwnd, (tagMEASUREITEMSTRUCT *)lParam, (WindowLongW & 0x400000) != 0);
LABEL_9:
      v5 = v10 >= 0;
      break;
    case 0x117u:
      ImmersiveContextMenuHelper::HandleMergedMenus(wParam, hwnd);
      break;
    case 0x205u:
      LODWORD(ptClick) = (unsigned __int16)lParam;
      HIDWORD(ptClick) = WORD1(lParam);
      s_HitTestContextMenu(hwnd, (Geometry::CPoint)ptClick, &fHandled);
      v5 = fHandled;
      break;
  }
  v11 = dword_18063850C;
  if ( !dword_18063850C )
  {
    v11 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18063850C = v11;
  }
  result = v5;
  if ( uMsg == v11 )
    return 1LL;
  return result;
}
