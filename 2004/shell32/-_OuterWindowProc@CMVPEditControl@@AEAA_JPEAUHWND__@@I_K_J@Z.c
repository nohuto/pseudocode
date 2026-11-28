/*
 * XREFs of ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180333F84
 * Callers:
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180335690 (-s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180332AA4 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803335D4 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1803336B8 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1803337E4 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x1803339E8 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180333BFC (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OuterWindowProc(
        HWND *this,
        HWND hWnd,
        const struct tagCREATESTRUCTW *Msg,
        WPARAM wParam,
        struct tagNMTTDISPINFOW *lParam)
{
  UINT v6; // edi
  HWND v9; // rcx

  v6 = (unsigned int)Msg;
  if ( (unsigned int)Msg > 0x4E )
  {
    if ( (_DWORD)Msg == 273 )
    {
      return CMVPEditControl::_OnOuterCommand(
               (CMVPEditControl *)this,
               hWnd,
               (unsigned __int16)wParam,
               (LPARAM)lParam,
               WORD1(wParam));
    }
    else
    {
      if ( (_DWORD)Msg != 1024 )
      {
        if ( (_DWORD)Msg == 1025 )
        {
          CMVPEditControl::_OnOuterDelayedScrollBar((CMVPEditControl *)this, hWnd, (__int64)Msg, (int)lParam);
        }
        else if ( (_DWORD)Msg == 1026 )
        {
          CMVPEditControl::_OnDetectedChanges((CMVPEditControl *)this);
        }
        return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
      }
      return (int)CMVPEditControl::_OnMCComplete((CMVPEditControl *)this);
    }
  }
  else
  {
    switch ( (_DWORD)Msg )
    {
      case 0x4E:
        return CMVPEditControl::_OnOuterNotify((CMVPEditControl *)this, hWnd, (__int64)Msg, lParam);
      case 1:
        return CMVPEditControl::_OnOuterCreate((CMVPEditControl *)this, hWnd, Msg);
      case 2:
        SetWindowLongPtrW(hWnd, 0, 0LL);
        this[43] = 0LL;
        return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 5 )
    {
      if ( (_DWORD)Msg == 7 )
      {
        SetFocus(this[44]);
      }
      else if ( (_DWORD)Msg == 48 )
      {
        SendMessageW(this[44], 0x30u, wParam, (LPARAM)lParam);
      }
      return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
    }
    if ( !(_DWORD)wParam )
    {
      v9 = this[44];
      if ( v9 )
        SetWindowPos(v9, 0LL, 0, 0, (__int16)lParam, SWORD1(lParam), 0x14u);
    }
    return 0LL;
  }
}
