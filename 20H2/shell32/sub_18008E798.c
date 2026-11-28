/*
 * XREFs of sub_18008E798 @ 0x18008E798
 * Callers:
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 * Callees:
 *     sub_18008ED84 @ 0x18008ED84 (sub_18008ED84.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008E798(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = sub_18008ED84(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = Global_WindowsStorage_Untyped_rgshil(v3, v2);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 32) + 280LL))(*(_QWORD *)(v5 + 32), v7);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v4;
}
