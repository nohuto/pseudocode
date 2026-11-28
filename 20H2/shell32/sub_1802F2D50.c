/*
 * XREFs of sub_1802F2D50 @ 0x1802F2D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F09A4 @ 0x1802F09A4 (sub_1802F09A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F2D50(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = sub_1802F09A4(a1);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 368) + 32LL))(
           *(_QWORD *)(a1 + 368),
           a2,
           &unk_180632CD8,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 56LL))(v8, a3);
    sub_1800E2310(&v8);
  }
  return (unsigned int)v6;
}
