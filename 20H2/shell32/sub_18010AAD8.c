/*
 * XREFs of sub_18010AAD8 @ 0x18010AAD8
 * Callers:
 *     sub_18010AA50 @ 0x18010AA50 (sub_18010AA50.c)
 *     sub_18010AAB0 @ 0x18010AAB0 (sub_18010AAB0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010AAD8(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *v3; // rcx

  if ( *(_DWORD *)(a1 + 288) )
  {
    v2 = (struct DirectUI::IElementListener *)(a1 + 232);
    DirectUI::Element::RemoveListener(
      *(DirectUI::Element **)(a1 + 312),
      (struct DirectUI::IElementListener *)(a1 + 232));
    v3 = *(DirectUI::Element **)(a1 + 320);
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
    *(_DWORD *)(a1 + 288) = 0;
  }
}
