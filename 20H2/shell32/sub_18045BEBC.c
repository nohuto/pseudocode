/*
 * XREFs of sub_18045BEBC @ 0x18045BEBC
 * Callers:
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045BBE4 @ 0x18045BBE4 (sub_18045BBE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045BEBC(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v10 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[1] + 64LL))(
    a3[1],
    a1,
    *a3,
    0LL,
    &stru_1805FB728,
    &v10);
  v11 = 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a3[2] + 64LL))(
    a3[2],
    a2,
    *a3,
    0LL,
    &stru_1805FB728,
    &v11);
  if ( v10 && v11 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v8 = sub_18045BBE4(*a3, 0x80000000, v7, v6);
    if ( v8 < 0 )
      v8 = -1;
    else
      v8 = (__int16)v8;
    v5 = v8;
  }
  sub_1800E2310(&v11);
  sub_1800E2310(&v10);
  return v5;
}
