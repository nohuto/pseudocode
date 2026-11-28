/*
 * XREFs of sub_180582A30 @ 0x180582A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D238 @ 0x18000D238 (sub_18000D238.c)
 */

void __fastcall sub_180582A30(DirectUI::Element *a1)
{
  sub_18000D238((__int64)a1, 3u);
  DirectUI::Element::OnDestroy(a1);
}
