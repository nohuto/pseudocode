/*
 * XREFs of sub_18045EDD8 @ 0x18045EDD8
 * Callers:
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_1803A1B98 @ 0x1803A1B98 (sub_1803A1B98.c)
 *     sub_1804383D4 @ 0x1804383D4 (sub_1804383D4.c)
 *     sub_18045ED84 @ 0x18045ED84 (sub_18045ED84.c)
 */

__int64 __fastcall sub_18045EDD8(__int64 *a1, int a2, __int64 *a3, __int64 *a4, int a5, int a6)
{
  __int64 v8; // r8
  __int64 result; // rax
  int v10; // edx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 )
    return sub_1803A1B98(a3, (__int64)a4, a1[16], (__int64)&v11);
  v8 = a1[15];
  if ( a3 == (__int64 *)v8 )
  {
    v11 = *a4;
  }
  else
  {
    result = sub_1803A1B98(a3, (__int64)a4, v8, (__int64)&v11);
    if ( (int)result < 0 )
      return result;
  }
  if ( (sub_1804383D4(a1[15], (__int64)&v11) & 2) != 0 )
    return sub_180292408(a1 + 14, &v11, 0LL);
  v10 = a6;
  if ( a6 == -1 )
    v10 = 0x7FFFFFFF;
  if ( (unsigned int)sub_1800A25B0(a1[13], v10, &v11) == -1 )
    return 2147942414LL;
  v12 = 0;
  v13 = v11;
  return sub_18045ED84((__int64)a1, &v12);
}
