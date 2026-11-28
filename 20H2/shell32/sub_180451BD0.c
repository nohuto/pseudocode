/*
 * XREFs of sub_180451BD0 @ 0x180451BD0
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035D794 @ 0x18035D794 (sub_18035D794.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180451BD0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64, LPVOID *); // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF

  if ( a3 )
  {
    pv = 0LL;
    v4 = *(_QWORD *)(a1 + 80);
    v5 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v4 + 112LL);
    sub_180058D2C(&pv, 0LL);
    if ( v5(v4, 0LL, 1LL, &pv) >= 0 && (int)sub_18035D794((__int64)pv, v6, v7, (__int64)&v10) >= 0 )
      *a3 = v10;
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 0LL;
}
