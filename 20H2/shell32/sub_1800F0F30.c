/*
 * XREFs of sub_1800F0F30 @ 0x1800F0F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0D20 @ 0x1800F0D20 (sub_1800F0D20.c)
 */

BOOL __fastcall sub_1800F0F30(void *a1)
{
  BOOL result; // eax

  result = sub_1800F0D20(a1);
  qword_1806DA130 = 0LL;
  return result;
}
