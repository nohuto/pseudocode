/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803E9F2C
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18028BCE0 (-v_WndProc@CLauncherTipContextMenu@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1803E9570 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x1803EA880 (s_HitTestContextMenu.c)
 *     s_OnDrawItem @ 0x1803EA924 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x1803EB370 (s_OnMeasureItem.c)
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND a1,
        int a2,
        ImmersiveContextMenuHelper *a3,
        int a4,
        bool *a5)
{
  bool v5; // di
  int v8; // eax
  UINT v9; // ecx
  __int64 result; // rax
  bool v11; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v11 = 0;
  switch ( a2 )
  {
    case 43:
      v8 = s_OnDrawItem(a1);
      goto LABEL_9;
    case 44:
      GetWindowLongW(a1, -20);
      v8 = s_OnMeasureItem(a1);
LABEL_9:
      v5 = v8 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, a1, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      s_HitTestContextMenu(a1, a5, &v11);
      v5 = v11;
      break;
  }
  v9 = dword_1805A0BE0;
  if ( !dword_1805A0BE0 )
  {
    v9 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1805A0BE0 = v9;
  }
  result = v5;
  if ( a2 == v9 )
    return 1LL;
  return result;
}
