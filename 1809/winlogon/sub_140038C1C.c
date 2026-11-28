/*
 * XREFs of sub_140038C1C @ 0x140038C1C
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140038BB8 @ 0x140038BB8 (sub_140038BB8.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

BOOL __fastcall sub_140038C1C(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_140038BF0(v2);
    *a1 = 0LL;
  }
  return result;
}
