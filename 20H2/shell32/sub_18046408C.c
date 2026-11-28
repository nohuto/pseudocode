/*
 * XREFs of sub_18046408C @ 0x18046408C
 * Callers:
 *     sub_180462F10 @ 0x180462F10 (sub_180462F10.c)
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180465580 @ 0x180465580 (sub_180465580.c)
 *     sub_180465668 @ 0x180465668 (sub_180465668.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046408C(DirectUI::AccessibleButton *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // ebx
  struct DirectUI::Value *v5; // rbx
  const struct DirectUI::PropertyInfo *v6; // rax
  struct DirectUI::Value *v8; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = DirectUI::BorderLayout::Create(0, 0LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
      v4 = DirectUI::Element::_SetValue(a1, v6, 1, v5, 1);
      if ( v4 >= 0 )
      {
        v4 = sub_180465580(a1);
        if ( v4 >= 0 )
          v4 = sub_180465668(a1);
      }
    }
    sub_1800C5FE4(&v8);
  }
  return (unsigned int)v4;
}
