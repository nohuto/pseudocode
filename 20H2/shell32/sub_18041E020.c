/*
 * XREFs of sub_18041E020 @ 0x18041E020
 * Callers:
 *     sub_180021B20 @ 0x180021B20 (sub_180021B20.c)
 *     sub_18041E268 @ 0x18041E268 (sub_18041E268.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18041E020(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_1805F5500,
           &v4) >= 0 )
      sub_180514BB8(0LL, *(_QWORD *)(a1 + 216), v4, 0LL, 0, a2, 0LL);
    sub_180005630(&v4);
  }
  sub_1800E2310((__int64 *)&ppvOut);
}
