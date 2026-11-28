/*
 * XREFs of sub_1800B6AA0 @ 0x1800B6AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6B48 @ 0x1800B6B48 (sub_1800B6B48.c)
 */

void __fastcall sub_1800B6AA0(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    sub_1800B6B48(a1);
  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
