/*
 * XREFs of sub_180488C10 @ 0x180488C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180488C10(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v5 = 0LL;
  v3 = sub_18048C1E8(a1 - 24, &stru_1805FCBF8, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 232LL))(v5, a2);
  sub_1800E2310(&v5);
  return (unsigned int)v3;
}
