/*
 * XREFs of sub_18055E9E0 @ 0x18055E9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055E89C @ 0x18055E89C (sub_18055E89C.c)
 */

__int64 __fastcall sub_18055E9E0(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_18055E89C(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
