/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800AC1F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040E7C0 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  HWND v10; // rdi
  WPARAM wParam; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 88), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 88), 0x101Fu, 0LL, 0LL);
  v10 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(v10, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v10, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) != 0 )
    goto LABEL_2;
  wParam = a2->wParam;
  if ( wParam > 0x79 )
    goto LABEL_2;
  if ( (_DWORD)wParam == 13 )
    goto LABEL_26;
  if ( (unsigned int)wParam <= 0x20 )
    goto LABEL_2;
  if ( (unsigned int)wParam <= 0x24 )
  {
LABEL_26:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Shell32_DefView_Keydown_Info, v9);
    TranslateMessage(a2);
    DispatchMessageW(a2);
    return 0LL;
  }
  if ( (unsigned int)wParam <= 0x27 )
  {
    if ( GetKeyState(18) < 0 )
      goto LABEL_2;
    goto LABEL_26;
  }
  if ( (_DWORD)wParam == 40 || (_DWORD)wParam == 121 )
    goto LABEL_26;
LABEL_2:
  v5 = 1;
  if ( a2 && a2->message == 256 && (a2->wParam == 9 || a2->wParam == 117) && GetKeyState(17) >= 0 )
  {
    GetKeyState(16);
    Parent = GetParent(a2->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
    return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)((char *)this - 120), Focus);
  }
  return v5;
}
