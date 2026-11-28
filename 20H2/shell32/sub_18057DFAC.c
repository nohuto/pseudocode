/*
 * XREFs of sub_18057DFAC @ 0x18057DFAC
 * Callers:
 *     sub_18013E343 @ 0x18013E343 (sub_18013E343.c)
 * Callees:
 *     sub_18057E520 @ 0x18057E520 (sub_18057E520.c)
 */

void *__fastcall sub_18057DFAC(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18057E520(result);
  return result;
}
