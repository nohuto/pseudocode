/*
 * XREFs of sub_18010E230 @ 0x18010E230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

void __fastcall sub_18010E230(__int64 *a1)
{
  sub_180071A98(a1 + 25);
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
