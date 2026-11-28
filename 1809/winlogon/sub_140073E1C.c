/*
 * XREFs of sub_140073E1C @ 0x140073E1C
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_140074170 @ 0x140074170 (sub_140074170.c)
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 *     sub_140075814 @ 0x140075814 (sub_140075814.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_140073E1C(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
