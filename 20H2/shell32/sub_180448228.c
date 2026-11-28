/*
 * XREFs of sub_180448228 @ 0x180448228
 * Callers:
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180448228(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v5 = 0LL;
  if ( (**a2)(a2, &stru_1805F4700, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, void *, unsigned int *))(*(_QWORD *)v5 + 144LL))(v5, &unk_180602378, &v4);
  v2 = v4;
  sub_1800E2310(&v5);
  return v2;
}
