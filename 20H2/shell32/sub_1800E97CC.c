/*
 * XREFs of sub_1800E97CC @ 0x1800E97CC
 * Callers:
 *     sub_1800E93E8 @ 0x1800E93E8 (sub_1800E93E8.c)
 *     sub_1801C1310 @ 0x1801C1310 (sub_1801C1310.c)
 *     sub_1801C13F4 @ 0x1801C13F4 (sub_1801C13F4.c)
 * Callees:
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 */

__int64 __fastcall sub_1800E97CC(__int64 a1, __int16 a2, __int16 a3, __int16 *a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = sub_1800E981C(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
      return result;
    v6 = 64;
    goto LABEL_4;
  }
  if ( (unsigned __int8)a3 != 3 )
    return 2147942487LL;
  result = sub_1800E981C(a1, a2 & 0xFF00 | 2u, a4 + 4, a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_4:
    *a4 = v6;
  }
  return result;
}
