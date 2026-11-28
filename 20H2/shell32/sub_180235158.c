/*
 * XREFs of sub_180235158 @ 0x180235158
 * Callers:
 *     sub_180233D3F @ 0x180233D3F (sub_180233D3F.c)
 *     sub_180357141 @ 0x180357141 (sub_180357141.c)
 *     sub_1803E6A0F @ 0x1803E6A0F (sub_1803E6A0F.c)
 *     sub_1803E6ABF @ 0x1803E6ABF (sub_1803E6ABF.c)
 *     sub_18057D583 @ 0x18057D583 (sub_18057D583.c)
 *     sub_18057D665 @ 0x18057D665 (sub_18057D665.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_180235158(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    sub_180111ECC(v1);
}
