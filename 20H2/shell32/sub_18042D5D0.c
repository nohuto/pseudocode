/*
 * XREFs of sub_18042D5D0 @ 0x18042D5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042D5D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v7 = 0LL;
  v5 = sub_180067158(a1 - 48, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 208LL))(v7, a3);
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
