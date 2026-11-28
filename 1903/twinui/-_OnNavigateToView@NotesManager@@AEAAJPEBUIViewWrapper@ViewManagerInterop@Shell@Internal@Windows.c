/*
 * XREFs of ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FF780
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802F9620 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1802DBFD8 (--$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N.c)
 */

__int64 __fastcall NotesManager::_OnNavigateToView(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  WPARAM v2; // rdi
  unsigned int My_val; // eax
  unsigned int v5; // ett
  HWND__ *m_hMainWnd; // rcx
  HWND__ *v7; // rcx
  HWND LastActivePopup; // rax
  HWND__ *v9; // rcx
  bool sentPostMessageToFocus; // [rsp+40h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // [rsp+48h] [rbp+10h] BYREF
  bool switchedToMainWindow; // [rsp+50h] [rbp+18h] BYREF
  bool focusLastActiveWindowFalseSet; // [rsp+58h] [rbp+20h] BYREF

  v12 = view;
  v2 = 0LL;
  focusLastActiveWindowFalseSet = 0;
  switchedToMainWindow = 0;
  if ( !this->m_inPenWorkspace && this->m_hMainWnd )
  {
    _m_prefetchw(&this->m_isMinimized);
    My_val = this->m_isMinimized._My_val;
    do
    {
      v5 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
    }
    while ( v5 != My_val );
    if ( My_val )
    {
      m_hMainWnd = this->m_hMainWnd;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&this->m_focusLastActiveWindow, 0);
      v7 = this->m_hMainWnd;
      focusLastActiveWindowFalseSet = 1;
      LastActivePopup = GetLastActivePopup(v7);
      m_hMainWnd = this->m_hMainWnd;
      if ( LastActivePopup != m_hMainWnd )
        v2 = (WPARAM)LastActivePopup;
    }
    switchedToMainWindow = 1;
    SwitchToThisWindow(m_hMainWnd, 1);
  }
  sentPostMessageToFocus = 0;
  if ( v2 )
  {
    v9 = this->m_hMainWnd;
    sentPostMessageToFocus = 1;
    PostMessageW(v9, 0x402u, v2, 0LL);
  }
  NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
    (const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v12,
    &focusLastActiveWindowFalseSet,
    &switchedToMainWindow,
    &sentPostMessageToFocus);
  return 0LL;
}
