/*
 * XREFs of sub_18012A584 @ 0x18012A584
 * Callers:
 *     sub_1801379A0 @ 0x1801379A0 (sub_1801379A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18012A554 @ 0x18012A554 (sub_18012A554.c)
 */

void *__fastcall sub_18012A584(__int64 a1, char a2)
{
  void *v2; // rdi

  v2 = (void *)(a1 - 136);
  sub_18012A554(a1 - 136);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(v2);
  return v2;
}
