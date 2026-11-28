/*
 * XREFs of sub_180453114 @ 0x180453114
 * Callers:
 *     sub_180452DB8 @ 0x180452DB8 (sub_180452DB8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180453114(DirectUI::Element *a1)
{
  char v1; // bl

  v1 = 0;
  if ( a1 )
    return DirectUI::Element::GetKeyWithin(a1);
  return v1;
}
