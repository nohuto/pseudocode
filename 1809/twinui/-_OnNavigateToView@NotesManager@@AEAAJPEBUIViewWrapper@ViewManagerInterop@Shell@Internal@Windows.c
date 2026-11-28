/*
 * XREFs of ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF320
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D9100 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1802BE23C (--$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N.c)
 */

__int64 __fastcall NotesManager::_OnNavigateToView(
        NotesManager *this,
        const struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  WPARAM v2; // rdi
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  HWND v6; // rcx
  HWND LastActivePopup; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  char v11; // [rsp+40h] [rbp+8h] BYREF
  const struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF
  char v14; // [rsp+58h] [rbp+20h] BYREF

  v12 = a2;
  v2 = 0LL;
  v14 = 0;
  v13 = 0;
  if ( !*((_BYTE *)this + 248) && *((_QWORD *)this + 25) )
  {
    _m_prefetchw((char *)this + 228);
    v4 = *((_DWORD *)this + 57);
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 57, v4, v4);
    }
    while ( v5 != v4 );
    if ( !v4 )
    {
      _InterlockedExchange((volatile __int32 *)this + 58, 0);
      v6 = (HWND)*((_QWORD *)this + 25);
      v14 = 1;
      LastActivePopup = GetLastActivePopup(v6);
      if ( LastActivePopup != *((HWND *)this + 25) )
        v2 = (WPARAM)LastActivePopup;
    }
    v8 = (HWND)*((_QWORD *)this + 25);
    v13 = 1;
    SwitchToThisWindow(v8, 1);
  }
  v11 = 0;
  if ( v2 )
  {
    v9 = (HWND)*((_QWORD *)this + 25);
    v11 = 1;
    PostMessageW(v9, 0x402u, v2, 0LL);
  }
  NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
    (__int64 *)&v12,
    (__int64)&v14,
    (__int64)&v13,
    (__int64)&v11);
  return 0LL;
}
