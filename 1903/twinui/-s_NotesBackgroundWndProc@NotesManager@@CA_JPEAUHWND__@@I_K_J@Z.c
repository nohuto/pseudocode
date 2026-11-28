/*
 * XREFs of ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180304800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802DFEE4 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_NotesBackgroundWndProc(HWND hwnd, UINT msg, WPARAM wParam, unsigned __int64 lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  __int64 v9; // rdi
  LONG_PTR v10; // rbp
  HDC__ *DC; // rbp
  unsigned int v12; // edx
  HRESULT BackgroundWindowColorInfo; // eax
  HBRUSH SolidBrush; // rbx
  HWND v16; // rcx
  const char *v17; // r9
  unsigned __int64 v18; // rax
  int v19; // ecx
  unsigned int colorToSet[4]; // [rsp+20h] [rbp-78h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::window_dc),&wil::window_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t> > > hdc; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+40h] [rbp-58h]
  tagRECT rc; // [rsp+48h] [rbp-50h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v22 = -2LL;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  v9 = 0LL;
  switch ( msg )
  {
    case 0x81u:
      v10 = *(_QWORD *)lParam;
      if ( *(_QWORD *)lParam )
      {
        SetWindowLongPtrW(hwnd, 0, *(_QWORD *)lParam);
        *(_QWORD *)(v10 + 200) = hwnd;
      }
      goto LABEL_26;
    case 0x14u:
      if ( !GetClientRect(hwnd, &rc) )
        goto LABEL_26;
      DC = GetDC(hwnd);
      hdc.m_ptr.dc = DC;
      hdc.m_ptr.hwnd = hwnd;
      BackgroundWindowColorInfo = anonymous_namespace_::GetBackgroundWindowColorInfo(colorToSet, v12);
      if ( BackgroundWindowColorInfo < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1185u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          BackgroundWindowColorInfo);
      SolidBrush = CreateSolidBrush(colorToSet[0]);
      FillRect(DC, &rc, SolidBrush);
      if ( SolidBrush )
        DeleteObject(SolidBrush);
      if ( DC )
        ReleaseDC(hwnd, DC);
      return 1LL;
    case 2u:
      SetWindowLongPtrW(hwnd, 0, 0LL);
      goto LABEL_15;
  }
  if ( msg != 1025 )
  {
    if ( msg != 32
      || (_WORD)lParam != 0xFFFE
      || (v18 = lParam >> 16, (unsigned __int16)(WORD1(lParam) - 513) > 0xAu)
      || (v19 = 1097, LOWORD(v18) = WORD1(lParam) - 513, !_bittest(&v19, v18)) )
    {
LABEL_26:
      if ( WindowLongPtrW )
      {
        if ( msg == 16 )
          return v9;
        v16 = *(HWND *)(WindowLongPtrW + 200);
        return DefWindowProcW(v16, msg, wParam, lParam);
      }
LABEL_15:
      v16 = hwnd;
      return DefWindowProcW(v16, msg, wParam, lParam);
    }
    return 1LL;
  }
  if ( !DestroyWindow(hwnd) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x1194u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v17);
  return 0LL;
}
