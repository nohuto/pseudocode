/*
 * XREFs of sub_1803335B4 @ 0x1803335B4
 * Callers:
 *     sub_180333A50 @ 0x180333A50 (sub_180333A50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_1803335B4(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  HWND v7; // rcx
  int lParam; // [rsp+20h] [rbp-38h] BYREF
  int lParam_4; // [rsp+24h] [rbp-34h]
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  sub_1803327B0(a1, &lParam);
  if ( lParam != lParam_4 )
  {
    sub_180331698(a1);
    v7 = *(HWND *)(a1 + 352);
    lParam = a2;
    lParam_4 = a3;
    v11[0] = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v11[1] = v11[0];
    sub_180335514(a1, v11);
    return 1;
  }
  return v6;
}
