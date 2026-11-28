/*
 * XREFs of ?CompareElements@@YAHPEAVElement@DirectUI@@0_J@Z @ 0x18039CB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareElements(DirectUI::Element *p1, DirectUI::Element *p2, LPARAM lParam)
{
  LONG cx; // ebx

  cx = DirectUI::Element::GetDesiredSize(p1)->cx;
  return (unsigned int)(cx - DirectUI::Element::GetDesiredSize(p2)->cx);
}
