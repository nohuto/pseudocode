/*
 * XREFs of sub_180335048 @ 0x180335048
 * Callers:
 *     sub_180335150 @ 0x180335150 (sub_180335150.c)
 *     sub_18033530C @ 0x18033530C (sub_18033530C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330770 @ 0x180330770 (sub_180330770.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall sub_180335048(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  HWND v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+38h] [rbp-60h]
  _DWORD v13[2]; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+48h] [rbp-50h] BYREF

  sub_1803325F4(a1, &v14);
  v8 = *(HWND *)(a1 + 352);
  v12 = SendMessageW(v8, 0xB8u, 0LL, 0LL);
  v13[0] = a2;
  v13[1] = a3;
  sub_180335514(a1, v13);
  sub_180334EA0(a1, a4, 1);
  sub_180335B94(a1);
  v9 = lstrlenW(a4);
  sub_180330770(v10, &v14, a2, a3, v9);
  sub_180335514(a1, &v14);
  return SendMessageW(v8, 0xB9u, v12, 0LL);
}
