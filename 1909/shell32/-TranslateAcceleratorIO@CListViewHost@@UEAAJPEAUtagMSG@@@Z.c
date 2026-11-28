/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x180031CC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040DED0 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  HWND v9; // rdi
  WPARAM wParam; // rax
  WPARAM v11; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 88), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 88), 0x101Fu, 0LL, 0LL);
  v9 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(v9, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v9, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
  {
    wParam = a2->wParam;
    if ( wParam <= 0x79 && ((unsigned int)wParam < 0x29 || (unsigned int)wParam >= 0x79) )
    {
      switch ( (int)wParam )
      {
        case 13:
        case 33:
        case 34:
        case 35:
        case 36:
        case 40:
        case 121:
          break;
        case 37:
        case 38:
        case 39:
          if ( GetKeyState(18) < 0 )
            goto LABEL_2;
          break;
        default:
          goto LABEL_2;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v8, &Shell32_DefView_Keydown_Info);
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0LL;
    }
  }
LABEL_2:
  v5 = 1;
  if ( a2 )
  {
    if ( a2->message == 256 )
    {
      v11 = a2->wParam;
      if ( (v11 == 9 || v11 == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(a2->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)((char *)this - 120), Focus);
      }
    }
  }
  return v5;
}
