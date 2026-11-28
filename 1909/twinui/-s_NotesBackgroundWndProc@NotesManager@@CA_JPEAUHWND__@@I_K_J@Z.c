/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180303860
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802DEF14 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hWnd, UINT Msg, WPARAM wParam, unsigned __int64 lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  __int64 v9; // rdi
  LONG_PTR v10; // rbp
  HDC DC; // rbp
  int BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // rbx
  HWND v15; // rcx
  const char *v16; // r9
  unsigned __int64 v17; // rax
  int v18; // ecx
  COLORREF color[4]; // [rsp+20h] [rbp-78h] BYREF
  HDC v20; // [rsp+30h] [rbp-68h]
  HWND v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  tagRECT Rect; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v22 = -2LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  switch ( Msg )
  {
    case 0x81u:
      v10 = *(_QWORD *)lParam;
      if ( *(_QWORD *)lParam )
      {
        SetWindowLongPtrW(hWnd, 0, *(_QWORD *)lParam);
        *(_QWORD *)(v10 + 200) = hWnd;
      }
      goto LABEL_26;
    case 0x14u:
      if ( !GetClientRect(hWnd, &Rect) )
        goto LABEL_26;
      DC = GetDC(hWnd);
      v20 = DC;
      v21 = hWnd;
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo((int *)color);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1185,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)BackgroundWindowColorInfo);
      SolidBrush = CreateSolidBrush(color[0]);
      FillRect(DC, &Rect, SolidBrush);
      if ( SolidBrush )
        DeleteObject(SolidBrush);
      if ( DC )
        ReleaseDC(hWnd, DC);
      return 1LL;
    case 2u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_15;
  }
  if ( Msg != 1025 )
  {
    if ( Msg != 32
      || (_WORD)lParam != 0xFFFE
      || (v17 = lParam >> 16, (unsigned __int16)(WORD1(lParam) - 513) > 0xAu)
      || (v18 = 1097, LOWORD(v17) = WORD1(lParam) - 513, !_bittest(&v18, v17)) )
    {
LABEL_26:
      if ( WindowLongPtrW )
      {
        if ( Msg == 16 )
          return v9;
        v15 = *(HWND *)(WindowLongPtrW + 200);
        return DefWindowProcW(v15, Msg, wParam, lParam);
      }
LABEL_15:
      v15 = hWnd;
      return DefWindowProcW(v15, Msg, wParam, lParam);
    }
    return 1LL;
  }
  if ( !DestroyWindow(hWnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1194,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v16);
  return 0LL;
}
