/*
 * XREFs of sub_1802A08C8 @ 0x1802A08C8
 * Callers:
 *     sub_1802A4014 @ 0x1802A4014 (sub_1802A4014.c)
 * Callees:
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 */

__int64 __fastcall sub_1802A08C8(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > qword_1806D8140 )
    {
      v4 = 2 * qword_1806D8140;
      if ( is_mul_ok(qword_1806D8140, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v4 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v5 = qword_1806D8140 + 4096;
        v6 = a2;
        if ( (unsigned __int64)(v4 - qword_1806D8140) <= 0x1000 )
          v5 = v4;
        if ( a2 <= v5 )
          v6 = v5;
        if ( v6 <= 0xFFFFFFFE )
        {
          v2 = v5;
          if ( a2 > v5 )
            v2 = a2;
        }
        v7[0] = 0LL;
        if ( is_mul_ok(v2, 0x218uLL) )
        {
          result = sub_1800A7110((__int64)v7, (v2 * (unsigned __int128)0x218uLL) >> 64, xmmword_1806D8128, 536 * v2, v7);
          if ( (int)result >= 0 )
          {
            xmmword_1806D8128 = (LPVOID)v7[0];
            qword_1806D8140 = v2;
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
