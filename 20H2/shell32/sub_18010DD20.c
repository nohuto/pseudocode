/*
 * XREFs of sub_18010DD20 @ 0x18010DD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

void __fastcall sub_18010DD20(__int64 *a1)
{
  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)a1,
    (struct DirectUI::IElementListener *)((unsigned __int64)(a1 + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  sub_180071A98(a1 + 26);
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
