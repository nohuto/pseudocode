/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18005A450
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18005A4F0 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  __int64 v4; // rax

  if ( msg != 536 )
  {
    if ( msg != 689 )
      return 0LL;
    if ( ((wParam - 1) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
    {
      if ( wParam == 8 )
      {
        BYTE2(this->_spunkSite.ptr_) = 0;
      }
      else if ( wParam == 7 )
      {
        BYTE2(this->_spunkSite.ptr_) = 1;
      }
      else
      {
        if ( ((wParam - 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          return 0LL;
        BYTE3(this->_spunkSite.ptr_) = 1;
      }
    }
    else
    {
      BYTE3(this->_spunkSite.ptr_) = 0;
    }
    goto LABEL_11;
  }
  if ( wParam == 4 )
  {
    BYTE1(this->_spunkSite.ptr_) = 1;
    goto LABEL_11;
  }
  if ( wParam == 18 )
  {
    BYTE1(this->_spunkSite.ptr_) = 0;
    goto LABEL_11;
  }
  if ( wParam == 32787 && lParam )
  {
    v4 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v4 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v4 )
    {
      BYTE4(this->_spunkSite.ptr_) = *(_DWORD *)(lParam + 20) == 0;
LABEL_11:
      CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 96));
    }
  }
  return 0LL;
}
