/*
 * XREFs of sub_1802957E0 @ 0x1802957E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802943E0 @ 0x1802943E0 (sub_1802943E0.c)
 *     sub_18029452C @ 0x18029452C (sub_18029452C.c)
 *     sub_180295BCC @ 0x180295BCC (sub_180295BCC.c)
 *     sub_180295D08 @ 0x180295D08 (sub_180295D08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802957E0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-48h] BYREF

  v6 = sub_180295D08(a1 - 8, a2, &xmmword_1805F3388, &v9);
  if ( v6 >= 0 )
  {
    sub_1802943E0(v11, *(_QWORD *)(a1 + 56), v9);
    v10 = 0LL;
    sub_18001DEC0(&v10);
    v6 = sub_180295BCC(a1 - 8, a2, v7, &v10);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v10, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    sub_18001DEC0(&v10);
    sub_18029452C((__int64)v11);
  }
  return (unsigned int)v6;
}
