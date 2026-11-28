/*
 * XREFs of sub_1800D0BF0 @ 0x1800D0BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 */

void __fastcall sub_1800D0BF0(
        DirectUI::HWNDHost *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    sub_1800D0D48(a1);
  DirectUI::HWNDHost::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
