/*
 * XREFs of sub_180314E44 @ 0x180314E44
 * Callers:
 *     sub_180305830 @ 0x180305830 (sub_180305830.c)
 *     sub_1803058F0 @ 0x1803058F0 (sub_1803058F0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030A9D0 @ 0x18030A9D0 (sub_18030A9D0.c)
 *     sub_18030B27C @ 0x18030B27C (sub_18030B27C.c)
 *     sub_18030E7D0 @ 0x18030E7D0 (sub_18030E7D0.c)
 *     sub_18030E84C @ 0x18030E84C (sub_18030E84C.c)
 *     sub_18030FA00 @ 0x18030FA00 (sub_18030FA00.c)
 *     sub_180313510 @ 0x180313510 (sub_180313510.c)
 *     sub_180314CA8 @ 0x180314CA8 (sub_180314CA8.c)
 *     sub_180318410 @ 0x180318410 (sub_180318410.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180314E44(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
    sub_180314CA8(a1, v4);
  v5 = *(DirectUI::Element **)(a1 + 232);
  v6 = 0;
  DirectUI::Element::StartDefer(v5, &v6);
  if ( (unsigned int)sub_18030FA00(a1, 1) )
  {
    sub_18030E7D0(a1, v3);
    sub_180313510(a1);
    sub_18030B27C(a1);
    sub_18030E84C(a1);
    sub_18030A9D0(a1 + 56);
  }
  sub_180318410(a1);
  sub_18006F2FC((__int64)&v5);
}
