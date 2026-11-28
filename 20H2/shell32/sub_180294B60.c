/*
 * XREFs of sub_180294B60 @ 0x180294B60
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
__int64 __fastcall sub_180294B60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13[2]; // [rsp+40h] [rbp-58h] BYREF

  *a4 = 0LL;
  v8 = sub_180295D08(a1 - 8, a2, &xmmword_1805F3388, &v11);
  if ( v8 >= 0 )
  {
    sub_1802943E0(v13, *(_QWORD *)(a1 + 56), v11);
    v12 = 0LL;
    sub_18001DEC0(&v12);
    v8 = sub_180295BCC(a1 - 8, a2, v9, &v12);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v11 + 104LL))(v11, v12, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    sub_18001DEC0(&v12);
    sub_18029452C((__int64)v13);
  }
  return (unsigned int)v8;
}
