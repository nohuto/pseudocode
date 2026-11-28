/*
 * XREFs of sub_1803D1B90 @ 0x1803D1B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D1B90(DirectUI::Element *a1, DirectUI::Element *a2)
{
  LONG cx; // ebx

  cx = DirectUI::Element::GetDesiredSize(a1)->cx;
  return (unsigned int)(cx - DirectUI::Element::GetDesiredSize(a2)->cx);
}
