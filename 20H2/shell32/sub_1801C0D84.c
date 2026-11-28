/*
 * XREFs of sub_1801C0D84 @ 0x1801C0D84
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_1800B8270 @ 0x1800B8270 (sub_1800B8270.c)
 *     sub_1801BDF30 @ 0x1801BDF30 (sub_1801BDF30.c)
 *     sub_1801BF3F8 @ 0x1801BF3F8 (sub_1801BF3F8.c)
 *     sub_18022EA18 @ 0x18022EA18 (sub_18022EA18.c)
 *     sub_180230C10 @ 0x180230C10 (sub_180230C10.c)
 *     sub_18027F888 @ 0x18027F888 (sub_18027F888.c)
 *     sub_180283F6C @ 0x180283F6C (sub_180283F6C.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180302C7C @ 0x180302C7C (sub_180302C7C.c)
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 *     sub_18030B0CC @ 0x18030B0CC (sub_18030B0CC.c)
 *     sub_180314F18 @ 0x180314F18 (sub_180314F18.c)
 *     sub_18032BB10 @ 0x18032BB10 (sub_18032BB10.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_180452484 @ 0x180452484 (sub_180452484.c)
 *     sub_180465FF0 @ 0x180465FF0 (sub_180465FF0.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 *     sub_1804E0BE4 @ 0x1804E0BE4 (sub_1804E0BE4.c)
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 *     sub_180502878 @ 0x180502878 (sub_180502878.c)
 *     sub_180502E10 @ 0x180502E10 (sub_180502E10.c)
 *     sub_180503444 @ 0x180503444 (sub_180503444.c)
 *     sub_1805051C8 @ 0x1805051C8 (sub_1805051C8.c)
 *     sub_180508FEC @ 0x180508FEC (sub_180508FEC.c)
 *     sub_180509640 @ 0x180509640 (sub_180509640.c)
 *     sub_180509990 @ 0x180509990 (sub_180509990.c)
 *     sub_18051E340 @ 0x18051E340 (sub_18051E340.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_180587290 @ 0x180587290 (sub_180587290.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 */

__int64 __fastcall sub_1801C0D84(__int64 a1, unsigned __int64 a2)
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
    v5 = *(_QWORD *)(a1 + 24);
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
        if ( is_mul_ok(v2, 8uLL) )
        {
          result = sub_1800A7110((__int64)v11, (v2 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v2, v11);
          if ( (int)result >= 0 )
          {
            *(_QWORD *)a1 = v11[0];
            *(_QWORD *)(a1 + 24) = v2;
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
