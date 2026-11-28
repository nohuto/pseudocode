/*
 * XREFs of ?_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023ACC4
 * Callers:
 *     ?_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x18023ADC0 (-_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_SetTopMost(ShadingEngine *this, HWND__ *hwndSource)
{
  unsigned int procId; // [rsp+70h] [rbp+18h] BYREF

  if ( (GetWindowLongW(hwndSource, -20) & 8) != 0 )
  {
    GetWindowThreadProcessId(hwndSource, &procId);
    if ( procId == GetCurrentProcessId()
      && (hwndSource != this->m_hWndLastOverruledForegroundWindow
       || GetTickCount() - this->m_lastForegroundOverruledTime > 0x3E8) )
    {
      SetWindowPos(
        this->m_hoverWHnd.m_ptr,
        HWND_MESSAGE|0x2LL,
        this->m_screenLeft,
        this->m_screenTop,
        this->m_screenWidth,
        this->m_screenHeight,
        3u);
      InvalidateRect(this->m_hoverWHnd.m_ptr, 0LL, 1);
      this->m_hWndLastOverruledForegroundWindow = hwndSource;
      this->m_lastForegroundOverruledTime = GetTickCount();
    }
  }
}
