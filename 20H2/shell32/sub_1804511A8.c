/*
 * XREFs of sub_1804511A8 @ 0x1804511A8
 * Callers:
 *     sub_18044E9A0 @ 0x18044E9A0 (sub_18044E9A0.c)
 *     sub_18044FA34 @ 0x18044FA34 (sub_18044FA34.c)
 *     sub_180451420 @ 0x180451420 (sub_180451420.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1804511A8(HWND *a1, int a2)
{
  HWND v4; // rax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+60h] [rbp-28h] BYREF

  LODWORD(v4) = KillTimer(a1[228], 0x2AuLL);
  if ( a2 )
  {
    GetClientRect(a1[228], &Rect);
    v4 = sub_18008B230(
           0,
           L"SysAnimate32",
           0LL,
           0x54000007u,
           0,
           0,
           Rect.right - Rect.left,
           Rect.bottom - Rect.top,
           a1[228],
           0LL,
           hInstance,
           0LL);
    a1[230] = v4;
    if ( v4 )
    {
      SendMessageW(v4, 0x467u, (WPARAM)hInstance, (LPARAM)L"#150");
      LODWORD(v4) = ShowWindow(a1[229], 0);
    }
  }
  else
  {
    v5 = a1[230];
    if ( v5 )
    {
      LODWORD(v4) = DestroyWindow(v5);
      a1[230] = 0LL;
    }
  }
  return (int)v4;
}
