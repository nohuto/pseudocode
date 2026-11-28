/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x1802E0AFC (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802FD4A4 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802FD6D0 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802FE8F0 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180300848 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180300DF0 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1803010B0 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x180302D64 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

LRESULT __fastcall NotesManager::s_TopWndProc(HWND hwnd, UINT msg, HWND wParam, LONG_PTR *lParam)
{
  NotesManager *WindowLongPtrW; // rax
  __int64 v9; // rdx
  int v10; // r8d
  NotesManager *v11; // rbx
  NotesManager *v12; // rbx
  bool v13; // r8
  const char *v15; // r9
  HRESULT ShouldApplicationRestart; // eax
  Windows::Internal::TaskOptions v17; // edx
  unsigned int v18; // r8d
  HRESULT started; // eax
  unsigned int v20; // edx
  HRESULT v21; // eax
  HRESULT v22; // eax
  HRESULT v23; // esi
  HBITMAP__ *m_ptr; // rbx
  int v25; // eax
  HWND m_hMainWnd; // rcx
  signed __int32 My_val; // eax
  signed __int32 v28; // ett
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > dummyBitmap; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  WindowLongPtrW = (NotesManager *)GetWindowLongPtrW(hwnd, 0);
  v11 = WindowLongPtrW;
  switch ( msg )
  {
    case 0x81u:
      v12 = (NotesManager *)*lParam;
      if ( *lParam )
      {
        SetWindowLongPtrW(hwnd, 0, *lParam);
        NotesManager::_SetDefaultIconForThumbnail(v12, hwnd, v13);
      }
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    case 0x401u:
      if ( WindowLongPtrW )
      {
        if ( !DestroyWindow(hwnd) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x1401u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
        return 0LL;
      }
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    case 0x10u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1406u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          ShouldApplicationRestart);
      started = NotesManager::_StartCloseApplication(v11, v17, v18);
      if ( started >= 0 )
        return 0LL;
      v20 = 5127;
      goto LABEL_57;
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
        v20 = 5136;
LABEL_57:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v20,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started);
      }
      break;
    case 0x47u:
      if ( WindowLongPtrW )
      {
        v21 = NotesManager::_HandleMainWindowPositionChanged(WindowLongPtrW);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1415u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v21);
      }
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
    case 0x326u:
      dummyBitmap.m_ptr = 0LL;
      v22 = anonymous_namespace_::GetDummyBitmap(&dummyBitmap, v9, v10);
      v23 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x141Au,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v22);
      m_ptr = dummyBitmap.m_ptr;
      if ( !v23 )
      {
        v25 = DwmSetIconicLivePreviewBitmap(hwnd, dummyBitmap.m_ptr, 0LL, 1u);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x141Du,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v25);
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
        v20 = 5164;
        goto LABEL_57;
      }
      break;
    case 6u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      _m_prefetchw(&WindowLongPtrW->m_focusLastActiveWindow);
      My_val = WindowLongPtrW->m_focusLastActiveWindow._My_val;
      do
      {
        v28 = My_val;
        My_val = _InterlockedCompareExchange((volatile signed __int32 *)&v11->m_focusLastActiveWindow, My_val, My_val);
      }
      while ( v28 != My_val );
      if ( !My_val || (_WORD)wParam != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow(v11, v9, v10) )
        return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
      break;
    case 0x402u:
      if ( WindowLongPtrW )
      {
        started = NotesManager::_HandleFocusOnWindowMessage(wParam, v9, v10);
        if ( started < 0 )
        {
          v20 = 5180;
          goto LABEL_57;
        }
      }
      break;
    default:
      return DefWindowProcW(hwnd, msg, (WPARAM)wParam, (LPARAM)lParam);
  }
  return 0LL;
}
