/*
 * XREFs of sub_1800AA3F0 @ 0x1800AA3F0
 * Callers:
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 * Callees:
 *     sub_180026080 @ 0x180026080 (sub_180026080.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_1800AA3F0(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  const struct tagRECT *Padding; // rsi
  int v10; // ebx
  int v11; // edi
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Rect; // rbx
  struct DirectUI::Value *v14; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Value *v15; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v15 = 0LL;
    Padding = DirectUI::Element::GetPadding(a1, &v15);
    v10 = DirectUI::Value::GetBool(a5) ? 1 : -1;
    v11 = v10 * sub_180026080(a1);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(
                                       (unsigned int)(int)(float)((float)(v11 + Padding->left) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(v11 + Padding->top) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->right - v11) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->bottom - v11) / ElementScaleFactor),
                                       15);
    v14 = 0LL;
    sub_1800C5FE4(&v14);
    v14 = Rect;
    if ( Rect )
      DirectUI::Element::SetValue(
        a1,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        Rect);
    sub_1800C5FE4(&v14);
    sub_1800C5FE4(&v15);
  }
  DirectUI::Button::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
