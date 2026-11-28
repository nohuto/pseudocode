/*
 * XREFs of sub_180464860 @ 0x180464860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180463BE0 @ 0x180463BE0 (sub_180463BE0.c)
 */

bool __fastcall sub_180464860(
        DirectUI::Element **a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (a2 != DirectUI::Element::ContentAlignProp() || (*(_DWORD *)(a2 + 8) & 3) != a3)
    && (a2 != DirectUI::Element::LayoutProp() || (*(_DWORD *)(a2 + 8) & 3) != a3) )
  {
    return DirectUI::Element::OnPropertyChanging(
             (DirectUI::Element *)a1,
             (const struct DirectUI::PropertyInfo *)a2,
             a3,
             a4,
             a5);
  }
  sub_180463BE0(a1[30], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)a1);
  return 0;
}
