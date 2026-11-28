/*
 * XREFs of sub_140009B40 @ 0x140009B40
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 *     sub_14007BC3C @ 0x14007BC3C (sub_14007BC3C.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_140009B40(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
