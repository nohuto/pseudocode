/*
 * XREFs of sub_180539418 @ 0x180539418
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 * Callees:
 *     sub_18053B1F0 @ 0x18053B1F0 (sub_18053B1F0.c)
 */

void *__fastcall sub_180539418(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18053B1F0(result);
  return result;
}
