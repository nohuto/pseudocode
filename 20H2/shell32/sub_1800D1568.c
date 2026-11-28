/*
 * XREFs of sub_1800D1568 @ 0x1800D1568
 * Callers:
 *     sub_1800266D0 @ 0x1800266D0 (sub_1800266D0.c)
 *     sub_180073D40 @ 0x180073D40 (sub_180073D40.c)
 *     sub_1800D1540 @ 0x1800D1540 (sub_1800D1540.c)
 *     sub_18010E300 @ 0x18010E300 (sub_18010E300.c)
 *     sub_18035E350 @ 0x18035E350 (sub_18035E350.c)
 *     sub_18035E770 @ 0x18035E770 (sub_18035E770.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800D165C @ 0x1800D165C (sub_1800D165C.c)
 *     sub_1800D17F8 @ 0x1800D17F8 (sub_1800D17F8.c)
 *     sub_18010503C @ 0x18010503C (sub_18010503C.c)
 *     sub_180105158 @ 0x180105158 (sub_180105158.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800D1568(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 256);
  sub_1800D165C();
  if ( *(_DWORD *)(a1 + 256) )
  {
    if ( !v4 )
    {
      KillTimer(*(HWND *)(a1 + 264), 1uLL);
      if ( *(_DWORD *)(a1 + 364) )
      {
        *(_DWORD *)(a1 + 364) = 0;
        sub_18010503C(a1);
      }
      sub_1800D17F8(a1);
      v5 = a1;
      v6 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v6);
      DirectUI::Element::SetHeight((DirectUI::Element *)a1, 0);
      DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, -3);
      sub_18006F2FC((__int64)&v5);
    }
  }
  else
  {
    sub_180105158(a1, a2);
  }
  sub_1800732DC((IUnknown **)a1);
}
