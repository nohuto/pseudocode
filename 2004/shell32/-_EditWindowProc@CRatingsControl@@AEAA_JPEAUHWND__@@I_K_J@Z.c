/*
 * XREFs of ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CCE0C
 * Callers:
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803CDCE0 (-s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x1803CD070 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD300 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803CD59C (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1803CD6B4 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CD7B0 (-_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x1803CD8C0 (-_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1803CDAC8 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1803CDC88 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

LONG_PTR __fastcall CRatingsControl::_EditWindowProc(HWND *this, HWND hWnd, HWND Msg, WPARAM wParam, LPARAM lParam)
{
  UINT v6; // esi
  LPARAM v10; // [rsp+20h] [rbp-18h]

  v6 = (unsigned int)Msg;
  if ( (unsigned int)Msg <= 0x87 )
  {
    if ( (_DWORD)Msg == 135 )
      return 4LL;
    if ( (_DWORD)Msg != 2 )
    {
      if ( (_DWORD)Msg == 7 )
      {
        CRatingsControl::_OnSetFocus((CRatingsControl *)this, hWnd, Msg);
      }
      else if ( (_DWORD)Msg == 8 )
      {
        *((_DWORD *)this + 68) = 0;
        CRatingsControl::_SetDesiredState((CRatingsControl *)this, 0, 4);
        if ( !*((_DWORD *)this + 38) )
          IUnknown_OnFocusChangeIS(this[10], this + 6, 0LL);
      }
      else
      {
        if ( (_DWORD)Msg == 15 )
          return CRatingsControl::_OnPaint((CRatingsControl *)this, hWnd, 0xFu, wParam, v10);
        if ( (_DWORD)Msg != 24 )
        {
          if ( (_DWORD)Msg == 61 )
          {
            if ( (_DWORD)lParam == -4 )
              return LresultFromObject(&IID_IAccessible, wParam, (LPUNKNOWN)this);
          }
          else if ( (_DWORD)Msg == 71 )
          {
            CRatingsControl::_EnsureCheckMouseTrackingTimer((CRatingsControl *)this, hWnd);
          }
          return DefWindowProcW(hWnd, v6, wParam, lParam);
        }
        *((_DWORD *)this + 69) = wParam;
      }
      return 0LL;
    }
    SetWindowLongPtrW(hWnd, 0, 0LL);
    this[20] = 0LL;
    return DefWindowProcW(hWnd, v6, wParam, lParam);
  }
  if ( (_DWORD)Msg != 256 )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x128:
        *((_WORD *)this + 154) = SendMessageW(this[21], 0x129u, 0LL, 0LL);
        InvalidateRect(hWnd, 0LL, 0);
        break;
      case 0x200:
        CRatingsControl::_OnMouseMove((CRatingsControl *)this, hWnd, (__int16)lParam, SWORD1(lParam), v10);
        return 0LL;
      case 0x201:
        SetCapture(this[20]);
        *((_DWORD *)this + 66) = 1;
        return 0LL;
      case 0x202:
        CRatingsControl::_OnLButtonUp((CRatingsControl *)this, hWnd, (__int16)lParam, SWORD1(lParam), v10);
        return 0LL;
      case 0x215:
        *((_DWORD *)this + 66) = 0;
        break;
      case 0x2A3:
        *((_DWORD *)this + 67) = 0;
        CRatingsControl::_SetVisibleStars((CRatingsControl *)this, (const struct RatingValue *)(this + 31));
        CRatingsControl::_SetDesiredState((CRatingsControl *)this, 0, 2);
        break;
    }
    return DefWindowProcW(hWnd, v6, wParam, lParam);
  }
  return CRatingsControl::_OnKeyDown((CRatingsControl *)this, hWnd, 0x100u, wParam, lParam);
}
