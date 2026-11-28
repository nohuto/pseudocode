/*
 * XREFs of sub_1801C7DE4 @ 0x1801C7DE4
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_1804289E4 @ 0x1804289E4 (sub_1804289E4.c)
 *     sub_180429060 @ 0x180429060 (sub_180429060.c)
 * Callees:
 *     sub_1804293D0 @ 0x1804293D0 (sub_1804293D0.c)
 */

void *__fastcall sub_1801C7DE4(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1804293D0(result);
  return result;
}
