/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033A140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x180319028 (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x180332DF4 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180333010 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180334174 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180336058 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1803365CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180336864 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803384A0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_TopWndProc(HWND hwnd, UINT msg, HWND wParam, LONG_PTR *lParam)
{
  NotesManager *WindowLongPtrW; // rax
  __int64 v9; // rdx
  int v10; // r8d
  NotesManager *v11; // rbx
  NotesManager *v12; // rbx
  bool v13; // r8
  HRESULT v14; // eax
  unsigned int v15; // edx
  const char *v16; // r9
  HRESULT ShouldApplicationRestart; // eax
  HRESULT started; // eax
  unsigned int v20; // edx
  HRESULT v21; // eax
  HRESULT v22; // esi
  HBITMAP__ *m_ptr; // rbx
  int v24; // eax
  HWND m_hMainWnd; // rcx
  signed __int32 My_val; // eax
  signed __int32 v27; // ett
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > > dummyBitmap; // [rsp+20h] [rbp-28h] BYREF
  __int64 v29; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v29 = -2LL;
  WindowLongPtrW = (NotesManager *)GetWindowLongPtrW(hwnd, 0);
  v11 = WindowLongPtrW;
  if ( msg == 129 )
  {
    v12 = (NotesManager *)*lParam;
    if ( !*lParam )
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    SetWindowLongPtrW(hwnd, 0, *lParam);
    v14 = NotesManager::_SetDefaultIconForThumbnail(v12, hwnd, v13);
    if ( v14 >= 0 )
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    v15 = 4712;
    goto LABEL_28;
  }
  if ( msg != 1025 )
  {
    switch ( msg )
    {
      case 0x10u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1272u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            ShouldApplicationRestart);
        started = NotesManager::_StartCloseApplication(v11);
        if ( started >= 0 )
          return 0LL;
        v20 = 4723;
        goto LABEL_16;
      case 0x11u:
        if ( WindowLongPtrW )
          WindowLongPtrW->m_endSession = 1;
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      case 0x323u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        started = NotesManager::_SetIconBitmap(WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
        if ( started < 0 )
        {
          v20 = 4732;
LABEL_16:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v20,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            started);
        }
        break;
      case 0x47u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        v14 = NotesManager::_HandleMainWindowPositionChanged(WindowLongPtrW);
        if ( v14 >= 0 )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        v15 = 4737;
LABEL_28:
        wil::details::in1diag3::_Log_Hr(retaddr, v15, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      case 0x326u:
        dummyBitmap.m_ptr = 0LL;
        v21 = anonymous_namespace_::GetDummyBitmap(&dummyBitmap, v9, v10);
        v22 = v21;
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1286u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v21);
        m_ptr = dummyBitmap.m_ptr;
        if ( !v22 )
        {
          v24 = DwmSetIconicLivePreviewBitmap(hwnd, dummyBitmap.m_ptr, 0LL, 1u);
          if ( v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x1289u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v24);
        }
        if ( m_ptr )
          DeleteObject(m_ptr);
        return 0LL;
      case 0x112u:
        if ( WindowLongPtrW && wParam == (HWND)61472 )
        {
          m_hMainWnd = WindowLongPtrW->m_hMainWnd;
          if ( m_hMainWnd )
            _InterlockedExchange64(
              (volatile __int64 *)&WindowLongPtrW->m_lastActiveNoteWindow,
              (__int64)GetLastActivePopup(m_hMainWnd));
          else
            _InterlockedExchange64((volatile __int64 *)&WindowLongPtrW->m_lastActiveNoteWindow, 0LL);
        }
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      case 0x100u:
        if ( !WindowLongPtrW || wParam != (HWND)9 )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        started = NotesManager::_MoveFocusToLastActiveWindow(WindowLongPtrW, v9, v10);
        if ( started < 0 )
        {
          v20 = 4760;
          goto LABEL_16;
        }
        break;
      case 6u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        _m_prefetchw(&WindowLongPtrW->m_focusLastActiveWindow);
        My_val = WindowLongPtrW->m_focusLastActiveWindow._My_val;
        do
        {
          v27 = My_val;
          My_val = _InterlockedCompareExchange((volatile signed __int32 *)&v11->m_focusLastActiveWindow, My_val, My_val);
        }
        while ( v27 != My_val );
        if ( !My_val || (_WORD)wParam != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow(v11, v9, v10) )
          return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
        break;
      case 0x402u:
        if ( WindowLongPtrW )
        {
          started = NotesManager::_HandleFocusOnWindowMessage(wParam, v9, v10);
          if ( started < 0 )
          {
            v20 = 4776;
            goto LABEL_16;
          }
        }
        break;
      default:
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    }
    return 0LL;
  }
  if ( WindowLongPtrW )
  {
    if ( !DestroyWindow(hwnd) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x126Du,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v16);
    return 0LL;
  }
  return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
}
