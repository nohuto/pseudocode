/*
 * XREFs of sub_1800C7B30 @ 0x1800C7B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4B30 @ 0x1800C4B30 (sub_1800C4B30.c)
 */

int __fastcall sub_1800C7B30(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_1800C4B30(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
