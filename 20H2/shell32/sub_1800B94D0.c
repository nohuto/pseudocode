/*
 * XREFs of sub_1800B94D0 @ 0x1800B94D0
 * Callers:
 *     sub_1800B9380 @ 0x1800B9380 (sub_1800B9380.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800B94D0(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 96), &stru_1805FBD98, &stru_1805FBDA8, &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) )
  {
    if ( !*(_QWORD *)(a1 + 144) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
  }
  else
  {
    UpdateWindow(*(HWND *)(a1 + 88));
  }
  sub_180005630((__int64 *)&ppvOut);
}
