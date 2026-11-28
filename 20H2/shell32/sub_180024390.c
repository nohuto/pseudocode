/*
 * XREFs of sub_180024390 @ 0x180024390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D0D0 @ 0x18001D0D0 (sub_18001D0D0.c)
 */

__int64 __fastcall sub_180024390(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_18001D0D0(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return (unsigned int)v5;
}
