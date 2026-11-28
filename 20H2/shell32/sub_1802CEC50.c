/*
 * XREFs of sub_1802CEC50 @ 0x1802CEC50
 * Callers:
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CEC50(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *(_QWORD *)a1 = &off_1805B7C30;
  v4 = GdipCreateBitmapFromScan0(a2, a3, 0LL, 2498570LL, 0LL, &v7);
  v5 = v7;
  *(_DWORD *)(a1 + 16) = v4;
  result = a1;
  *(_QWORD *)(a1 + 8) = v5;
  return result;
}
