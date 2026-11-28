/*
 * XREFs of sub_180414258 @ 0x180414258
 * Callers:
 *     sub_180415810 @ 0x180415810 (sub_180415810.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180414258(__int64 a1, IUnknown *a2)
{
  DirectUI::Element *v3; // rcx
  int result; // eax

  IUnknown_QueryService(a2, &stru_1805F51F0, &stru_1805F54F0, (void **)(a1 + 104));
  v3 = *(DirectUI::Element **)(a1 + 72);
  result = 0;
  if ( v3 )
    return DirectUI::Element::AddListener(v3, (struct DirectUI::IElementListener *)(a1 + 64));
  return result;
}
