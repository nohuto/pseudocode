/*
 * XREFs of sub_1800A1120 @ 0x1800A1120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180430D2C @ 0x180430D2C (sub_180430D2C.c)
 */

__int64 __fastcall sub_1800A1120(__int64 a1, const MSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // r8
  HWND v9; // rdi
  unsigned __int64 wParam; // rax
  __int64 v11; // rcx
  WPARAM v12; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 720), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*(HWND *)(a1 + 720), 0x101Fu, 0LL, 0LL);
  v9 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      Rect = 0LL;
      GetWindowRect(v9, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v9, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
  {
    wParam = a2->wParam;
    if ( wParam <= 0x79 )
    {
      v11 = (unsigned int)(wParam - 13);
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
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(v11, &unk_1806217C0, v8, 1LL, &Rect);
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
      v12 = a2->wParam;
      if ( (v12 == 9 || v12 == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(a2->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        return (unsigned int)sub_180430D2C(a1 - 120, Focus);
      }
    }
  }
  return v5;
}
