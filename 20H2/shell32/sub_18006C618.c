/*
 * XREFs of sub_18006C618 @ 0x18006C618
 * Callers:
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     sub_180092D20 @ 0x180092D20 (sub_180092D20.c)
 *     sub_1804DED3C @ 0x1804DED3C (sub_1804DED3C.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_18006C618(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_1804DFDBC(result);
  return result;
}
