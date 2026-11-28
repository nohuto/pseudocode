/*
 * XREFs of sub_18034FC94 @ 0x18034FC94
 * Callers:
 *     sub_18034F8C0 @ 0x18034F8C0 (sub_18034F8C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034FC34 @ 0x18034FC34 (sub_18034FC34.c)
 */

__int64 __fastcall sub_18034FC94(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  unsigned int v12; // [rsp+50h] [rbp-18h] BYREF

  v12 = 3;
  if ( a8 )
    result = ZoneCheckHostEx(a8, &v12, 4LL, 0LL, 0, a4, a5 & 0xFFFFFFF8 | 1);
  else
    result = ZoneCheckUrlExCacheW(a2, &v12, 4LL, 0LL, 0, a4, a5 & 0xFFFFFFFA | 1, 0LL, a9);
  if ( (int)result >= 0 )
  {
    if ( (a5 & 1) != 0 )
    {
      if ( v12 )
        return 2147500037LL;
    }
    else
    {
      if ( v12 != 1 )
      {
        if ( !v12 )
          return result;
        a6 = a7;
      }
      return sub_18034FC34(v12, a2, a6);
    }
  }
  return result;
}
