/*
 * XREFs of sub_1800E1ED0 @ 0x1800E1ED0
 * Callers:
 *     sub_1800DF1CC @ 0x1800DF1CC (sub_1800DF1CC.c)
 *     sub_1800E1D4C @ 0x1800E1D4C (sub_1800E1D4C.c)
 *     sub_1800E4080 @ 0x1800E4080 (sub_1800E4080.c)
 *     sub_1800E425C @ 0x1800E425C (sub_1800E425C.c)
 *     sub_1800E42AC @ 0x1800E42AC (sub_1800E42AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E1ED0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_WORD *)a1 > 0x18u
    && !*(_WORD *)(a1 + 8)
    && !*(_WORD *)(a1 + 10)
    && !*(_BYTE *)(a1 + 12)
    && *(_BYTE *)(a1 + 13) == 106 )
  {
    return a1;
  }
  return result;
}
