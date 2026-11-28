/*
 * XREFs of sub_1804C1010 @ 0x1804C1010
 * Callers:
 *     sub_1804BF230 @ 0x1804BF230 (sub_1804BF230.c)
 * Callees:
 *     sub_1800D64F8 @ 0x1800D64F8 (sub_1800D64F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1804C1010(__int64 a1)
{
  bool v1; // bl
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  ppvOut = 0LL;
  if ( (int)sub_1800D64F8(*(IUnknown **)(a1 + 8), (IID *)&riid, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    v1 = (*(int (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_18060DBF0, &v4) >= 0;
    sub_1800E2310(&v4);
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return v1;
}
