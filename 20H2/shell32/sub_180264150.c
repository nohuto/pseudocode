/*
 * XREFs of sub_180264150 @ 0x180264150
 * Callers:
 *     sub_18025DC60 @ 0x18025DC60 (sub_18025DC60.c)
 *     sub_180264954 @ 0x180264954 (sub_180264954.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180264150(IUnknown *punk)
{
  bool v2; // bl
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( !SHRestricted(REST_NOFOLDEROPTIONS)
    && IUnknown_QueryService(punk, &IID_IShellBrowser, &stru_1805FE508, &ppvOut) >= 0 )
  {
    v5 = 6LL;
    if ( (*(int (__fastcall **)(void *, __int64 *, __int64, __int64 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &qword_1805F65B0,
           1LL,
           &v5,
           0LL) >= 0 )
      v2 = (v5 & 0x200000000LL) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v2;
}
