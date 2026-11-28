/*
 * XREFs of sub_18002556C @ 0x18002556C
 * Callers:
 *     sub_18001514C @ 0x18001514C (sub_18001514C.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_180224EC8 @ 0x180224EC8 (sub_180224EC8.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void *__fastcall sub_18002556C(void **a1, void *a2)
{
  void *result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return (void *)sub_180111ECC(result);
  return result;
}
