/*
 * XREFs of ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1800F2390
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1800F2150 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800F2464 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x18027BFDC (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SetRect(CExplorerBrowser *this, void **a2, struct tagRECT *a3)
{
  HWND v3; // rsi
  unsigned int v4; // ebx
  CExplorerBrowser *v7; // rcx
  HDWP v9; // rax
  HWND hWnd; // [rsp+50h] [rbp+8h] BYREF

  v3 = (HWND)*((_QWORD *)this + 31);
  v4 = 0;
  *(struct tagRECT *)((char *)this + 344) = *a3;
  v7 = (CExplorerBrowser *)((char *)this - 32);
  if ( v3 )
  {
    CExplorerBrowser::_SetViewRectAdjustForWrapper(v7, a3);
  }
  else
  {
    CExplorerBrowser::_GetFrameOrCurrentView(v7, &hWnd);
    v3 = hWnd;
  }
  if ( v3 )
  {
    if ( a2 && *a2 )
    {
      v9 = DeferWindowPos(*a2, v3, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x14u);
      *a2 = v9;
      return v9 == 0LL ? 0x80004005 : 0;
    }
    else
    {
      SetWindowPos(v3, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x14u);
    }
  }
  return v4;
}
