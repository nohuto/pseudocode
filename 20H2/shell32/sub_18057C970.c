/*
 * XREFs of sub_18057C970 @ 0x18057C970
 * Callers:
 *     sub_18057CC34 @ 0x18057CC34 (sub_18057CC34.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18057C970(__int64 a1)
{
  DirectUI::Element **v1; // rax
  DirectUI::Element *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(DirectUI::Element ***)a1;
    v2 = **(DirectUI::Element ***)a1;
    if ( v2 )
      LODWORD(v1) = DirectUI::Element::Destroy(v2, 1);
  }
  return (int)v1;
}
