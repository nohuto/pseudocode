/*
 * XREFs of sub_18006F774 @ 0x18006F774
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     sub_180087FC4 @ 0x180087FC4 (sub_180087FC4.c)
 *     sub_1801083D0 @ 0x1801083D0 (sub_1801083D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18006F774(_QWORD *a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a1[15] )
  {
    DisableAnimations();
    v5 = (DirectUI::Element *)a1[15];
    v6 = 0;
    DirectUI::Element::StartDefer(v5, &v6);
    sub_18006F8C0(a1[15], sub_1800E8BB0, 0LL);
    sub_18006F8C0(a1[15], IUnknown_SetSite, 0LL);
    sub_18006F8C0(a1[15], sub_1800E8B40, 0LL);
    v2 = (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a1[16];
    if ( v2 && (**v2)(v2, &stru_1805FDD10, &v4) >= 0 )
    {
      sub_180087FC4(v4, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( a1[18] )
      sub_1801083D0();
    v3 = a1[13];
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    sub_18006F2FC((__int64)&v5);
    EnableAnimations();
    sub_18006F2FC((__int64)&v5);
  }
}
