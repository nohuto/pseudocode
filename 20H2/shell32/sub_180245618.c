/*
 * XREFs of sub_180245618 @ 0x180245618
 * Callers:
 *     sub_180245128 @ 0x180245128 (sub_180245128.c)
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 * Callees:
 *     sub_18002F9B4 @ 0x18002F9B4 (sub_18002F9B4.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 */

__int64 sub_180245618(__int64 *a1, HMODULE a2, __int64 a3, ...)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-28h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a3);
  v4 = 0LL;
  memset(v9, 0, sizeof(v9));
  v5 = -2147467259;
  if ( sub_1801C62A8(a2, a3, a3, &v8, &v7) )
  {
    v5 = sub_180064BA0((__int64)v9, (__int64)v8, (unsigned __int16)v7);
    v4 = v9[0];
  }
  if ( v5 >= 0 )
    v5 = sub_18002F9B4(a1, v4, (__int64)va);
  sub_1800B14A0((__int64)v9);
  return (unsigned int)v5;
}
