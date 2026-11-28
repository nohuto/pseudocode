/*
 * XREFs of sub_1801F9708 @ 0x1801F9708
 * Callers:
 *     sub_1801EA320 @ 0x1801EA320 (sub_1801EA320.c)
 *     sub_1801EC1C0 @ 0x1801EC1C0 (sub_1801EC1C0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA720 @ 0x1801FA720 (sub_1801FA720.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F9708(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_1801FA720(a1, a2, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v6 + 72LL))(
           v6,
           &unk_180627700,
           &stru_1805FB728,
           a3);
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}
