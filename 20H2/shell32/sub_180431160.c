/*
 * XREFs of sub_180431160 @ 0x180431160
 * Callers:
 *     sub_1804300EC @ 0x1804300EC (sub_1804300EC.c)
 * Callees:
 *     sub_18002C14C @ 0x18002C14C (sub_18002C14C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EACD0 @ 0x1801EACD0 (sub_1801EACD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431160(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 904) + 24LL))(
         *(_QWORD *)(a1 + 904),
         &unk_1805F5A50,
         &v4) >= 0 )
  {
    sub_1801EACD0(v4, (__int64)v5, &v3);
    v1 = sub_18002C14C((__int64)v5);
  }
  sub_1800E2310(&v4);
  return v1;
}
