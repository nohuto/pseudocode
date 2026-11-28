/*
 * XREFs of sub_180307D90 @ 0x180307D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F6A8 @ 0x18030F6A8 (sub_18030F6A8.c)
 *     sub_180316C48 @ 0x180316C48 (sub_180316C48.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180307D90(
        DirectUI::Element **a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  WPARAM Int; // rbx
  HWND v14; // rax
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-48h] BYREF

  if ( sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))sub_1800DBF80) )
  {
    v9 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::AccDescProp,
      1,
      a5);
    v15 = 0LL;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(a1[26], &v15);
    sub_180316C48(a1, AccName, String);
    sub_1800C5FE4(&v15);
  }
  else if ( sub_1800D7738((__int64)a2, a3, (__int64 (*)(void))sub_1800DBF60) )
  {
    Int = (int)DirectUI::Value::GetInt(a5);
    v14 = (HWND)sub_18030F6A8(a1);
    SendMessageW(v14, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, a2, a3, a4, a5);
}
