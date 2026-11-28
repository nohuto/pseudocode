/*
 * XREFs of sub_180023E98 @ 0x180023E98
 * Callers:
 *     sub_180010DB8 @ 0x180010DB8 (sub_180010DB8.c)
 *     sub_18056B884 @ 0x18056B884 (sub_18056B884.c)
 * Callees:
 *     <none>
 */

void **__fastcall sub_180023E98(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
  return a1;
}
