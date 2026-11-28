/*
 * XREFs of s_HitTestContextMenu @ 0x18041E9DC
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18041E078 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall s_HitTestContextMenu(HWND__ *ptClick, Geometry::CPoint pfHandled, bool *__formal)
{
  HWND v4; // rax
  WCHAR szClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  *__formal = 0;
  v4 = WindowFromPoint(pfHandled.tagPOINT);
  if ( v4 )
  {
    if ( GetClassNameW(v4, szClassName, 260) )
      *__formal = CompareStringOrdinal(szClassName, -1, L"#32768", -1, 1) == 2;
  }
}
