/*
 * XREFs of sub_1801C3780 @ 0x1801C3780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180416F1C @ 0x180416F1C (sub_180416F1C.c)
 */

int __fastcall sub_1801C3780(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_180416F1C();
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
