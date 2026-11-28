/*
 * XREFs of sub_180471C58 @ 0x180471C58
 * Callers:
 *     sub_18013C562 @ 0x18013C562 (sub_18013C562.c)
 * Callees:
 *     sub_180074DC0 @ 0x180074DC0 (sub_180074DC0.c)
 */

void *__fastcall sub_180471C58(void **a1)
{
  void *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (void *)sub_180074DC0(result);
  }
  return result;
}
