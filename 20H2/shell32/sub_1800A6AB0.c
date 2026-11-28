/*
 * XREFs of sub_1800A6AB0 @ 0x1800A6AB0
 * Callers:
 *     sub_18009E0A4 @ 0x18009E0A4 (sub_18009E0A4.c)
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 *     sub_180101990 @ 0x180101990 (sub_180101990.c)
 *     sub_180101C30 @ 0x180101C30 (sub_180101C30.c)
 *     sub_1803CFAB4 @ 0x1803CFAB4 (sub_1803CFAB4.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 */

__int64 __fastcall sub_1800A6AB0(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = a1[3];
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11[0] = 0LL;
        if ( is_mul_ok(v2, 0x10uLL) )
        {
          result = sub_1800A7110(v11, (v2 * (unsigned __int128)0x10uLL) >> 64, *a1, 16 * v2, v11);
          if ( (int)result >= 0 )
          {
            *a1 = v11[0];
            a1[3] = v2;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
