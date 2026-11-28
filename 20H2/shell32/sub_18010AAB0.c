/*
 * XREFs of sub_18010AAB0 @ 0x18010AAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010AAD8 @ 0x18010AAD8 (sub_18010AAD8.c)
 */

void __fastcall sub_18010AAB0(DirectUI::Element *a1)
{
  sub_18010AAD8(a1);
  DirectUI::Element::OnDestroy(a1);
}
