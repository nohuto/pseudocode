/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E4000
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802C1EAC (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hWnd, UINT Msg, WPARAM wParam, unsigned __int64 lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  __int64 v9; // rdi
  LONG_PTR v10; // rbp
  HWND v11; // rcx
  HDC DC; // rbp
  int BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // rbx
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
        *(_QWORD *)(v10 + 192) = hWnd;
      }
      goto LABEL_4;
    case 0x14u:
      if ( !GetClientRect(hWnd, &Rect) )
        goto LABEL_4;
      DC = GetDC(hWnd);
      v20 = DC;
      v21 = hWnd;
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo((int *)color);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1004,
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
      goto LABEL_17;
  }
  if ( Msg != 1025 )
  {
    if ( Msg != 32
      || (_WORD)lParam != 0xFFFE
      || (v17 = lParam >> 16, (unsigned __int16)(WORD1(lParam) - 513) > 0xAu)
      || (v18 = 1097, LOWORD(v17) = WORD1(lParam) - 513, !_bittest(&v18, v17)) )
    {
LABEL_4:
      if ( WindowLongPtrW )
      {
        if ( Msg == 16 )
          return v9;
        v11 = *(HWND *)(WindowLongPtrW + 192);
        return DefWindowProcW(v11, Msg, wParam, lParam);
      }
LABEL_17:
      v11 = hWnd;
      return DefWindowProcW(v11, Msg, wParam, lParam);
    }
    return 1LL;
  }
  if ( !DestroyWindow(hWnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x1013,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v16);
  return 0LL;
}
