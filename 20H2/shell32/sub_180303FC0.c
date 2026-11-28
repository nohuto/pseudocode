/*
 * XREFs of sub_180303FC0 @ 0x180303FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_180303FC0(DirectUI::Element *a1)
{
  bool v2; // di
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_BYTE *)a1 + 200) )
  {
    v5 = 0LL;
    Extent = DirectUI::Element::GetExtent(a1, &v5);
    v2 = DirectUI::Element::EnsureVisible(a1, 0, 0, Extent->cx, Extent->cy);
    *((_BYTE *)a1 + 200) = 0;
    sub_1800C5FE4(&v5);
  }
  return v2;
}
