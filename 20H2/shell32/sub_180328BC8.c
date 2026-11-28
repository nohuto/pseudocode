/*
 * XREFs of sub_180328BC8 @ 0x180328BC8
 * Callers:
 *     sub_180328DA0 @ 0x180328DA0 (sub_180328DA0.c)
 *     sub_180328FB0 @ 0x180328FB0 (sub_180328FB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180328BC8(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DirectUI::Element::Release(v1);
  return (int)v1;
}
