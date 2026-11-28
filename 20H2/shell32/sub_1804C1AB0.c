/*
 * XREFs of sub_1804C1AB0 @ 0x1804C1AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180094B68 @ 0x180094B68 (sub_180094B68.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804DFE00 @ 0x1804DFE00 (sub_1804DFE00.c)
 *     sub_1804E2930 @ 0x1804E2930 (sub_1804E2930.c)
 */

__int64 sub_1804C1AB0()
{
  HWND *v0; // rax
  HWND *v1; // rbx
  int v2; // esi
  MSG Msg; // [rsp+28h] [rbp-40h] BYREF

  v0 = (HWND *)sub_1801119B0(0x480uLL);
  v1 = v0;
  if ( v0 )
  {
    v0[1] = 0LL;
    *((_DWORD *)v0 + 4) = 1;
    *v0 = (HWND)&off_1805AB938;
    sub_180094B68((__int64)(v0 + 3));
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    v2 = sub_1804E2930((LPARAM)v1);
    if ( v2 >= 0 )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      DestroyWindow(v1[1]);
      sub_1804DFE00(v1);
    }
    else
    {
      sub_1804DFE00(v1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
