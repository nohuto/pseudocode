/*
 * XREFs of sub_180087A68 @ 0x180087A68
 * Callers:
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180087B20 @ 0x180087B20 (sub_180087B20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180087A68(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-258h] BYREF
  __int64 v6; // [rsp+34h] [rbp-254h]
  __int64 v7; // [rsp+40h] [rbp-248h]
  char *v8; // [rsp+48h] [rbp-240h]
  __int64 v9; // [rsp+50h] [rbp-238h]
  char v10[528]; // [rsp+60h] [rbp-228h] BYREF

  sub_180056860(
    v10,
    260LL,
    (const char *)L"%s\\%s\\%s",
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
    a2,
    L"OpenWithList");
  v5 = 40;
  v8 = v10;
  v6 = 10LL;
  v7 = -2147483647LL;
  v9 = 0LL;
  v3 = sub_180087B20(&v5);
  *a1 = v3;
  return v3 != 0;
}
