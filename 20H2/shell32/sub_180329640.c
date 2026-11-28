/*
 * XREFs of sub_180329640 @ 0x180329640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_180329640(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  unsigned int result; // eax

  v2 = *(DirectUI::Element **)(a1 + 16);
  if ( v2 )
  {
    if ( !*(_BYTE *)(a1 + 24) )
    {
      DirectUI::Element::SetLayoutPos(v2, -3);
      DirectUI::Element::RemoveListener(*(DirectUI::Element **)(a1 + 16), (struct DirectUI::IElementListener *)(a1 + 8));
      result = DirectUI::Element::Release(*(DirectUI::Element **)(a1 + 16));
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  return result;
}
