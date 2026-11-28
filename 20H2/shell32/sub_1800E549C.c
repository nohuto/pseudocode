/*
 * XREFs of sub_1800E549C @ 0x1800E549C
 * Callers:
 *     sub_1800E4640 @ 0x1800E4640 (sub_1800E4640.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_18051A97C @ 0x18051A97C (sub_18051A97C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800E549C(__int64 a1)
{
  if ( !a1 || *(_WORD *)a1 < 0x15u || *(_BYTE *)(a1 + 2) != 30 )
    a1 = 0LL;
  return a1 != 0;
}
