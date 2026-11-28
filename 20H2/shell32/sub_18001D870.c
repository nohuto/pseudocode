/*
 * XREFs of sub_18001D870 @ 0x18001D870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D94C @ 0x18001D94C (sub_18001D94C.c)
 *     sub_18001D9F4 @ 0x18001D9F4 (sub_18001D9F4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18001D870(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_INewMenuClient, &stru_1805F9318, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) < 0
    || (_DWORD)pv )
  {
    pv = 0LL;
    if ( (int)sub_18001D94C(*(_QWORD *)(a1 - 8), &pv) >= 0 && !(unsigned __int8)sub_18001D9F4(pv) )
      *a4 = 0;
    CoTaskMemFree(pv);
  }
  sub_180005630((__int64 *)&ppvOut);
  return 0LL;
}
