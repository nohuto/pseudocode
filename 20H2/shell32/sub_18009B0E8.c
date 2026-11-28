/*
 * XREFs of sub_18009B0E8 @ 0x18009B0E8
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009B0E8(HWND a1, __int64 a2, unsigned int *a3, HWND **a4)
{
  int v7; // edi
  DirectUI::HWNDElement *v8; // rax
  HWND *v9; // rbx
  LONG WindowLongW; // eax
  struct DirectUI::Layout *v12; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::HWNDElement *)sub_180099B30(0x108uLL);
  v9 = (HWND *)v8;
  if ( v8 )
  {
    DirectUI::HWNDElement::HWNDElement(v8);
    *v9 = (HWND)&off_180593F58;
    v7 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)v9, a1, 1, 4u, 0LL, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)v9, 1);
    }
    else
    {
      LoadStringW(hInstance, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate((DirectUI::HWNDElement *)v9, 0);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v9, 1);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v9, 16);
      DirectUI::Element::SetAccName((DirectUI::Element *)v9, Buffer);
      v7 = DirectUI::BorderLayout::Create(&v12);
      if ( v7 >= 0 )
        DirectUI::Element::SetLayout((DirectUI::Element *)v9, v12);
      *a4 = v9;
      WindowLongW = GetWindowLongW(v9[25], -20);
      SetWindowLongW(v9[25], -20, WindowLongW | 0x10000);
    }
  }
  return (unsigned int)v7;
}
