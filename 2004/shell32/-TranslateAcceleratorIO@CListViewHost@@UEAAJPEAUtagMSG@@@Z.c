/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x180092D70
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18043034C (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  HWND v8; // rdi
  WPARAM wParam; // rax
  __int64 v10; // rcx
  WPARAM v11; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 90), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 90), 0x101Fu, 0LL, 0LL);
  v8 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      Rect = 0LL;
      GetWindowRect(v8, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v8, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
  {
    wParam = a2->wParam;
    if ( wParam <= 0x79 )
    {
      v10 = (unsigned int)(wParam - 13);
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
        McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_Keydown_Info);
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
