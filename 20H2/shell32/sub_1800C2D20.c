/*
 * XREFs of sub_1800C2D20 @ 0x1800C2D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C2DC0 @ 0x1800C2DC0 (sub_1800C2DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C2D20(DirectUI::Element *a1)
{
  WCHAR Buffer[32]; // [rsp+20h] [rbp-58h] BYREF

  LoadStringW(hInstance, 0x7993u, Buffer, 32);
  a1 = (DirectUI::Element *)((char *)a1 - 224);
  DirectUI::Element::SetAccessible(a1, 1);
  DirectUI::Element::SetAccRole(a1, 16);
  DirectUI::Element::SetAccName(a1, Buffer);
  return sub_1800C2DC0(a1);
}
