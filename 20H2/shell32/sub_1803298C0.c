/*
 * XREFs of sub_1803298C0 @ 0x1803298C0
 * Callers:
 *     sub_180328EAC @ 0x180328EAC (sub_180328EAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CC284 @ 0x1801CC284 (sub_1801CC284.c)
 */

BOOLEAN __fastcall sub_1803298C0(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  _DWORD v9[132]; // [rsp+20h] [rbp-228h] BYREF

  memset(&v9[1], 0, 0x20CuLL);
  v9[67] = a5;
  v9[0] = 1;
  v9[33] = 1;
  v9[66] = 1;
  v9[99] = 1;
  v9[1] = a3;
  v9[34] = a4;
  v9[100] = a6;
  return sub_1801CC284(&stru_180620F00, 562, (__int64)v9, 4u);
}
