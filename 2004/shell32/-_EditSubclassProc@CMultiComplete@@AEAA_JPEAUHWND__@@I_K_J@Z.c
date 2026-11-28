/*
 * XREFs of ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047CEFC
 * Callers:
 *     ?s_EditSubclassProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18047DDD0 (-s_EditSubclassProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800BA7D8 (DefSubclassProc.c)
 *     RemoveWindowSubclass @ 0x1800C8F68 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18047D69C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 *     ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z @ 0x18047DB38 (-_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z.c)
 */

LRESULT __fastcall CMultiComplete::_EditSubclassProc(
        CMultiComplete *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND phwnd; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  if ( uMsg == 2 )
  {
    CMultiComplete::_HidePopup(this);
    RemoveWindowSubclass(*((HWND *)this + 5), CMultiComplete::s_EditSubclassProc, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  else if ( (uMsg == 3 || uMsg == 5) && IUnknown_GetWindow(*((IUnknown **)this + 8), &phwnd) >= 0 )
  {
    GetClientRect(phwnd, &Rect);
    CMultiComplete::_RepositionPopup(this, &Rect);
  }
  return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
