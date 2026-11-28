/*
 * XREFs of sub_1802BB4E0 @ 0x1802BB4E0
 * Callers:
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_1802BC3F4 @ 0x1802BC3F4 (sub_1802BC3F4.c)
 *     sub_1802BCE40 @ 0x1802BCE40 (sub_1802BCE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BB4E0(IUnknown *a1)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(a1, &stru_1805F51D0, &stru_1805FCBC8, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 176LL))(ppvOut, &v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
