/*
 * XREFs of sub_1804A06A8 @ 0x1804A06A8
 * Callers:
 *     sub_1804A06CC @ 0x1804A06CC (sub_1804A06CC.c)
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 *     sub_1804A0B10 @ 0x1804A0B10 (sub_1804A0B10.c)
 *     sub_1804A0D4C @ 0x1804A0D4C (sub_1804A0D4C.c)
 * Callees:
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 */

void *__fastcall sub_1804A06A8(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1804AD070(result);
  return result;
}
