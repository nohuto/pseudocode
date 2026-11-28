/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E596C
 * Callers:
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x1803E6350 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EFD00 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803F35D4 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18007080C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        struct DirectUI::Element *a1,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  int ElementRootHWND; // r9d
  signed int LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(a1, (HWND *)&hWnd);
  if ( ElementRootHWND >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( ElementRootHWND >= 0 )
      {
        a3->x = Rect.left + hWnd.left + a2->x;
        a3->y = Rect.top + hWnd.top + a2->y;
      }
    }
    else
    {
      LastError = GetLastError();
      ElementRootHWND = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)ElementRootHWND;
}
