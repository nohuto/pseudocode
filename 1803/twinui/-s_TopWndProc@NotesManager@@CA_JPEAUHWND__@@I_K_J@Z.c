/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027C820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x18025A328 (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x18027530C (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180275528 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180276688 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802786AC (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180278C10 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180278EB4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18027AAE4 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_TopWndProc(HWND a1, UINT Msg, HWND hWnd, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rbx
  NotesManager *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  int ShouldApplicationRestart; // eax
  volatile int *v16; // rdx
  int started; // eax
  __int64 v18; // rdx
  int DummyBitmap; // eax
  int v20; // esi
  HBITMAP v21; // rbx
  HRESULT v22; // eax
  HWND v23; // rcx
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  HBITMAP hbmp[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hbmp[1] = (HBITMAP)-2LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  if ( Msg == 129 )
  {
    v10 = (NotesManager *)*lParam;
    if ( !*lParam )
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    SetWindowLongPtrW(a1, 0, *lParam);
    v11 = NotesManager::_SetDefaultIconForThumbnail(v10, a1);
    if ( v11 >= 0 )
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    v12 = 4712LL;
    goto LABEL_29;
  }
  if ( Msg != 1025 )
  {
    switch ( Msg )
    {
      case 0x10u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4722LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
        started = NotesManager::_StartCloseApplication((NotesManager *)v9, v16);
        if ( started >= 0 )
          return 0LL;
        v18 = 4723LL;
        goto LABEL_16;
      case 0x11u:
        if ( WindowLongPtrW )
          *(_BYTE *)(WindowLongPtrW + 259) = 1;
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      case 0x323u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        started = NotesManager::_SetIconBitmap((NotesManager *)WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
        if ( started < 0 )
        {
          v18 = 4732LL;
LABEL_16:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v18,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)started);
        }
        break;
      case 0x47u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        v11 = NotesManager::_HandleMainWindowPositionChanged((NotesManager *)WindowLongPtrW);
        if ( v11 >= 0 )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        v12 = 4737LL;
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      case 0x326u:
        hbmp[0] = 0LL;
        DummyBitmap = anonymous_namespace_::GetDummyBitmap((char *)hbmp);
        v20 = DummyBitmap;
        if ( DummyBitmap < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4742LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)DummyBitmap);
        v21 = hbmp[0];
        if ( !v20 )
        {
          v22 = DwmSetIconicLivePreviewBitmap(a1, hbmp[0], 0LL, 1u);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4745LL,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v22);
        }
        if ( v21 )
          DeleteObject(v21);
        return 0LL;
      case 0x112u:
        if ( WindowLongPtrW && hWnd == (HWND)61472 )
        {
          v23 = *(HWND *)(WindowLongPtrW + 208);
          if ( v23 )
            _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), (__int64)GetLastActivePopup(v23));
          else
            _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), 0LL);
        }
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      case 0x100u:
        if ( !WindowLongPtrW || hWnd != (HWND)9 )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        started = NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)WindowLongPtrW);
        if ( started < 0 )
        {
          v18 = 4760LL;
          goto LABEL_16;
        }
        break;
      case 6u:
        if ( !WindowLongPtrW )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        _m_prefetchw((const void *)(WindowLongPtrW + 240));
        v24 = *(_DWORD *)(WindowLongPtrW + 240);
        do
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange(v9 + 60, v24, v24);
        }
        while ( v25 != v24 );
        if ( !v24 || (_WORD)hWnd != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)v9) )
          return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
        break;
      case 0x402u:
        if ( WindowLongPtrW )
        {
          started = NotesManager::_HandleFocusOnWindowMessage(hWnd);
          if ( started < 0 )
          {
            v18 = 4776LL;
            goto LABEL_16;
          }
        }
        break;
      default:
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    }
    return 0LL;
  }
  if ( WindowLongPtrW )
  {
    if ( !DestroyWindow(a1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x126D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
    return 0LL;
  }
  return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
}
