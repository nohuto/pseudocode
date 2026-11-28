/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x180430814
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x1800BAC40 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18043034C (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsWindowVisibleAndNonZeroSize(HWND hWnd)
{
  unsigned int v1; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 )
        return Rect.right - Rect.left > 0;
    }
  }
  return v1;
}
