/*
 * XREFs of sub_180075864 @ 0x180075864
 * Callers:
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 *     sub_180075940 @ 0x180075940 (sub_180075940.c)
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800BCBD4 @ 0x1800BCBD4 (sub_1800BCBD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180075864(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 144), &CLSID_IBrowserSettings, &stru_1805F65A0, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v3);
  v1 = v3;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v1;
}
