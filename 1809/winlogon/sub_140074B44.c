/*
 * XREFs of sub_140074B44 @ 0x140074B44
 * Callers:
 *     sub_14007430C @ 0x14007430C (sub_14007430C.c)
 *     sub_140074828 @ 0x140074828 (sub_140074828.c)
 *     sub_140074B94 @ 0x140074B94 (sub_140074B94.c)
 *     sub_14007514C @ 0x14007514C (sub_14007514C.c)
 *     sub_140075374 @ 0x140075374 (sub_140075374.c)
 *     sub_140075B9C @ 0x140075B9C (sub_140075B9C.c)
 *     sub_14007BAB0 @ 0x14007BAB0 (sub_14007BAB0.c)
 *     sub_14007BC3C @ 0x14007BC3C (sub_14007BC3C.c)
 *     sub_14007C794 @ 0x14007C794 (sub_14007C794.c)
 * Callees:
 *     sub_140074140 @ 0x140074140 (sub_140074140.c)
 */

void __fastcall sub_140074B44(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_140074140(v2);
    *a1 = 0LL;
  }
}
