/*
 * XREFs of sub_180453784 @ 0x180453784
 * Callers:
 *     sub_18031390C @ 0x18031390C (sub_18031390C.c)
 *     sub_180313B5C @ 0x180313B5C (sub_180313B5C.c)
 *     sub_180313CE0 @ 0x180313CE0 (sub_180313CE0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180453784(DirectUI::Element *a1)
{
  int result; // eax

  result = 0;
  if ( a1 )
  {
    result = DirectUI::Element::SetLayoutPos(a1, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a1, 0);
  }
  return result;
}
