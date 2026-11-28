/*
 * XREFs of sub_1800FE810 @ 0x1800FE810
 * Callers:
 *     sub_180419410 @ 0x180419410 (sub_180419410.c)
 * Callees:
 *     sub_1800FECD8 @ 0x1800FECD8 (sub_1800FECD8.c)
 *     sub_1800FED3C @ 0x1800FED3C (sub_1800FED3C.c)
 *     sub_1800FEDB0 @ 0x1800FEDB0 (sub_1800FEDB0.c)
 *     sub_1800FEF5C @ 0x1800FEF5C (sub_1800FEF5C.c)
 *     sub_180107418 @ 0x180107418 (sub_180107418.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800FE810(HWND *a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  HWND Focus; // rax
  HWND v10; // rcx
  const WCHAR *AccName; // rax
  struct DirectUI::Value *v12; // [rsp+30h] [rbp-38h] BYREF

  if ( a1[26] )
  {
    if ( a2 == DirectUI::Element::FontFaceProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontSizeProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontWeightProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontStyleProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontQualityProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_180107418(a1);
      sub_1800FEF5C(a1);
    }
    else if ( a2 == DirectUI::Element::BackgroundProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_1800FEDB0(a1);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_1800FECD8(a1);
    }
    else if ( a2 == DirectUI::Element::VisibleProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_1800FED3C(a1, 1LL);
    }
    else if ( a2 == DirectUI::Element::AccNameProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 && a1[29] )
    {
      v12 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)a1, &v12);
      SetWindowTextW(a1[29], AccName);
      DirectUI::Value::Release(v12);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v10 = a1[26];
      if ( Focus != v10 && !IsChild(v10, Focus) )
        SetFocus(a1[26]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
