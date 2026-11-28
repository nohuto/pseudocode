/*
 * XREFs of sub_1801F7168 @ 0x1801F7168
 * Callers:
 *     sub_1801F6208 @ 0x1801F6208 (sub_1801F6208.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F9C88 @ 0x1801F9C88 (sub_1801F9C88.c)
 *     sub_1802010C8 @ 0x1802010C8 (sub_1802010C8.c)
 */

__int64 __fastcall sub_1801F7168(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // edi
  _DWORD v9[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v10[96]; // [rsp+40h] [rbp-88h] BYREF

  v6 = a3;
  v7 = a1;
  sub_1801F9C88(a1, v10, a3, v9);
  sub_1802010C8(v7, a2, v6, (unsigned int)v10);
  return CreateSortColumnArray(0LL, v10, v9[0], &stru_1805F6188, a4);
}
