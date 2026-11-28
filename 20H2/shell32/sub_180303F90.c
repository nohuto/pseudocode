/*
 * XREFs of sub_180303F90 @ 0x180303F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180303F90(__int64 a1)
{
  DirectUI::Element *v1; // rcx

  v1 = *(DirectUI::Element **)(a1 + 128);
  *((_BYTE *)v1 + 200) = 1;
  DirectUI::Element::EnsureVisible(v1);
  return 0LL;
}
