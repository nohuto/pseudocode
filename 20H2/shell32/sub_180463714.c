/*
 * XREFs of sub_180463714 @ 0x180463714
 * Callers:
 *     sub_1804632C0 @ 0x1804632C0 (sub_1804632C0.c)
 *     sub_180463388 @ 0x180463388 (sub_180463388.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180463714(__int64 a1, DirectUI::Element **a2, DirectUI::Element **a3)
{
  const struct tagSIZE *DesiredSize; // rbx

  DesiredSize = DirectUI::Element::GetDesiredSize(*a2);
  return (unsigned int)(DesiredSize->cx - DirectUI::Element::GetDesiredSize(*a3)->cx);
}
