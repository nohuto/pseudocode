/*
 * XREFs of sub_18057C138 @ 0x18057C138
 * Callers:
 *     sub_18057C238 @ 0x18057C238 (sub_18057C238.c)
 * Callees:
 *     sub_18000DA18 @ 0x18000DA18 (sub_18000DA18.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057C138(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int v6; // edi
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Button *)sub_180099B30(0x100uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18000DA18((__int64)v7);
    *(_QWORD *)v8 = &off_1805AC180;
  }
  if ( v8 )
  {
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
