/*
 * XREFs of sub_18010E110 @ 0x18010E110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BA54 @ 0x18010BA54 (sub_18010BA54.c)
 */

int __fastcall sub_18010E110(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_18010BA54(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
