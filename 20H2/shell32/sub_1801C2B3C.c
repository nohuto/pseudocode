/*
 * XREFs of sub_1801C2B3C @ 0x1801C2B3C
 * Callers:
 *     sub_1801BE0C0 @ 0x1801BE0C0 (sub_1801BE0C0.c)
 * Callees:
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 */

__int64 __fastcall sub_1801C2B3C(_OWORD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax
  __int16 v6; // cx

  if ( (unsigned __int8)a3 == 1 )
  {
    result = sub_1800E981C(a1, 513LL, (_OWORD *)(a4 + 8), a3 & 0xFF00 | 1u);
    if ( (int)result < 0 )
      return result;
    v6 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a3 != 3 )
    return 2147942487LL;
  result = sub_1800E981C(a1, 513LL, (_OWORD *)(a4 + 8), a3 & 0xFF00 | 3u);
  if ( (int)result >= 0 )
  {
    v6 = 7;
LABEL_8:
    *(_WORD *)a4 = v6;
  }
  return result;
}
