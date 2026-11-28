/*
 * XREFs of sub_18041DA20 @ 0x18041DA20
 * Callers:
 *     sub_18041DBAC @ 0x18041DBAC (sub_18041DBAC.c)
 * Callees:
 *     sub_18002AB08 @ 0x18002AB08 (sub_18002AB08.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041E3F4 @ 0x18041E3F4 (sub_18041E3F4.c)
 *     sub_18041E6B0 @ 0x18041E6B0 (sub_18041E6B0.c)
 *     sub_18041E838 @ 0x18041E838 (sub_18041E838.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041DA20(
        DirectUI::Element *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0LL;
  v6 = (**a3)(a3, &unk_1805FE370, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_18041E838(a1, a2, v8);
    if ( v6 >= 0 )
    {
      v6 = sub_18041E6B0(a1, a2, v8, a3);
      if ( v6 >= 0 )
      {
        sub_18041E3F4(a1, a2, v8, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)sub_18002AB08(a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc(a1, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  sub_1800E2310(&v8);
  return (unsigned int)v6;
}
