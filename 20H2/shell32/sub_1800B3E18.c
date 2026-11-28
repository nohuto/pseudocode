/*
 * XREFs of sub_1800B3E18 @ 0x1800B3E18
 * Callers:
 *     sub_1800B3CD0 @ 0x1800B3CD0 (sub_1800B3CD0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B3E18(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v7 = *(DirectUI::Element **)(a1 + 120);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 120), a2);
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 120), a3);
  sub_18006F2FC((__int64)&v7);
  EnableAnimations();
  sub_18006F2FC((__int64)&v7);
  return 0LL;
}
