/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E4250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x1802C296C (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802DCFD4 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802DD200 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802DE468 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E0218 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E07CC (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E0A8C (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802E273C (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

LRESULT __fastcall NotesManager::s_TopWndProc(HWND a1, UINT Msg, HWND hWnd, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rbx
  NotesManager *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  int ShouldApplicationRestart; // eax
  volatile int *v15; // rdx
  __int64 v16; // r8
  int started; // eax
  __int64 v18; // rdx
  int DummyBitmap; // eax
  int v21; // esi
  HBITMAP v22; // rbx
  HRESULT v23; // eax
  HWND v24; // rcx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  HBITMAP hbmp; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  switch ( Msg )
  {
    case 0x81u:
      v10 = (NotesManager *)*lParam;
      if ( !*lParam )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      SetWindowLongPtrW(a1, 0, *lParam);
      v11 = NotesManager::_SetDefaultIconForThumbnail(v10, a1);
      if ( v11 >= 0 )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      v12 = 4726LL;
      goto LABEL_27;
    case 0x401u:
      if ( WindowLongPtrW )
      {
        if ( !DestroyWindow(a1) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x127B,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v13);
        return 0LL;
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x10u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1280,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)ShouldApplicationRestart);
      started = NotesManager::_StartCloseApplication((NotesManager *)v9, v15, v16);
      if ( started >= 0 )
        return 0LL;
      v18 = 4737LL;
      goto LABEL_59;
    case 0x11u:
      if ( WindowLongPtrW )
        *(_BYTE *)(WindowLongPtrW + 251) = 1;
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x323u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_SetIconBitmap((NotesManager *)WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
      if ( started < 0 )
      {
        v18 = 4746LL;
LABEL_59:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
      }
      break;
    case 0x47u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      v11 = NotesManager::_HandleMainWindowPositionChanged((HWND *)WindowLongPtrW);
      if ( v11 >= 0 )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      v12 = 4751LL;
LABEL_27:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x326u:
      hbmp = 0LL;
      DummyBitmap = anonymous_namespace_::GetDummyBitmap((void **)&hbmp);
      v21 = DummyBitmap;
      if ( DummyBitmap < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1294,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)DummyBitmap);
      v22 = hbmp;
      if ( !v21 )
      {
        v23 = DwmSetIconicLivePreviewBitmap(a1, hbmp, 0LL, 1u);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1297,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v23);
      }
      if ( v22 )
        DeleteObject(v22);
      return 0LL;
    case 0x112u:
      if ( WindowLongPtrW && hWnd == (HWND)61472 )
      {
        v24 = *(HWND *)(WindowLongPtrW + 200);
        if ( v24 )
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 240), (__int64)GetLastActivePopup(v24));
        else
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 240), 0LL);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x100u:
      if ( !WindowLongPtrW || hWnd != (HWND)9 )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)WindowLongPtrW);
      if ( started < 0 )
      {
        v18 = 4774LL;
        goto LABEL_59;
      }
      break;
    case 6u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      _m_prefetchw((const void *)(WindowLongPtrW + 232));
      v25 = *(_DWORD *)(WindowLongPtrW + 232);
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange(v9 + 58, v25, v25);
      }
      while ( v26 != v25 );
      if ( !v25 || (_WORD)hWnd != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)v9) )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      break;
    case 0x402u:
      if ( WindowLongPtrW )
      {
        started = NotesManager::_HandleFocusOnWindowMessage(hWnd);
        if ( started < 0 )
        {
          v18 = 4790LL;
          goto LABEL_59;
        }
      }
      break;
    default:
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
  }
  return 0LL;
}
