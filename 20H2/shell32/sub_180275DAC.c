/*
 * XREFs of sub_180275DAC @ 0x180275DAC
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     sub_1800FB304 @ 0x1800FB304 (sub_1800FB304.c)
 */

_BOOL8 __fastcall sub_180275DAC(__int64 a1)
{
  LPVOID v1; // rbx
  __int16 v2; // di
  __int16 v3; // cx
  _BOOL8 result; // rax

  v1 = qword_1806DB5C0;
  v2 = sub_1800FB304(a1);
  v3 = sub_1800FB304((__int64)v1);
  result = 0LL;
  if ( v2 )
    return v2 == v3;
  return result;
}
