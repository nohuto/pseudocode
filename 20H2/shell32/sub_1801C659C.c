/*
 * XREFs of sub_1801C659C @ 0x1801C659C
 * Callers:
 *     sub_1801C6FB0 @ 0x1801C6FB0 (sub_1801C6FB0.c)
 *     sub_180326348 @ 0x180326348 (sub_180326348.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C5E9C @ 0x1801C5E9C (sub_1801C5E9C.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1801C659C(WCHAR **a1, HMODULE a2, __int64 a3, ...)
{
  const void *v4; // rdi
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
    v4 = (const void *)v9[0];
  }
  if ( v5 >= 0 )
    v5 = sub_1801C5E9C(a1, v4, (__int64)va);
  sub_1800B14A0((__int64)v9);
  return (unsigned int)v5;
}
