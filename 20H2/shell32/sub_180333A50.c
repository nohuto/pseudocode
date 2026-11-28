/*
 * XREFs of sub_180333A50 @ 0x180333A50
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 *     sub_1803335B4 @ 0x1803335B4 (sub_1803335B4.c)
 *     sub_180334B30 @ 0x180334B30 (sub_180334B30.c)
 */

__int64 __fastcall sub_180333A50(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  unsigned int v5; // ebx
  HWND v7; // rcx
  int v8; // eax
  HWND v9; // rcx
  int v10; // esi
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+2Ch] [rbp-1Ch]
  WPARAM wParam; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  if ( *(char *)(a1 + 704) < 0 && a2 == 513 )
  {
    v7 = *(HWND *)(a1 + 352);
    v13 = a4;
    v14 = a5;
    v8 = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&v13);
    v9 = *(HWND *)(a1 + 352);
    v10 = v8;
    wParam = 0LL;
    SendMessageW(v9, 0xD6u, (WPARAM)&wParam, v8);
    if ( v10 > 0 && (v14 < SHIDWORD(wParam) || v13 < (int)wParam && v14 > SHIDWORD(wParam)) )
      --v10;
    sub_18033256C(a1, &v12);
    if ( v10 >= v12 )
    {
      sub_180334B30(a1);
      return 1;
    }
  }
  else if ( a2 == 515 )
  {
    return (unsigned int)sub_1803335B4(a1, a4, a5);
  }
  return v5;
}
