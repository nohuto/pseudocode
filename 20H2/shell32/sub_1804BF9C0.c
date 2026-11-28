/*
 * XREFs of sub_1804BF9C0 @ 0x1804BF9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C0F70 @ 0x1804C0F70 (sub_1804C0F70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BF9C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a3,
           &unk_18064F0F0,
           &stru_1805F6608,
           &v6);
    if ( v4 >= 0 )
      v4 = sub_1804C0F70(a1 - 32, v6);
  }
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}
