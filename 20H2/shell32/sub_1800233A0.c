/*
 * XREFs of sub_1800233A0 @ 0x1800233A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040AFC4 @ 0x18040AFC4 (sub_18040AFC4.c)
 */

void __fastcall sub_1800233A0(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( (wchar_t **)a2 == &off_180598218 && (*(_DWORD *)(a2 + 8) & 3) == a3 && *((_QWORD *)a1 + 31) )
    sub_18040AFC4();
  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
