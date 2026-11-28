/*
 * XREFs of sub_18007432C @ 0x18007432C
 * Callers:
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18007432C(__int64 a1)
{
  bool v2; // di
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  sub_18001DEC0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_1805F6420, &stru_1805F6420, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v5) >= 0 )
  {
    v2 = (v5 & 0x4000) != 0;
  }
  sub_18001DEC0((__int64 *)&ppvOut);
  return v2;
}
