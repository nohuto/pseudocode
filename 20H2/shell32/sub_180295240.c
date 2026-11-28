/*
 * XREFs of sub_180295240 @ 0x180295240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802943E0 @ 0x1802943E0 (sub_1802943E0.c)
 *     sub_18029452C @ 0x18029452C (sub_18029452C.c)
 *     sub_180295BCC @ 0x180295BCC (sub_180295BCC.c)
 *     sub_180295D08 @ 0x180295D08 (sub_180295D08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180295240(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v9; // ebx
  __int64 v10; // r8
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15[2]; // [rsp+58h] [rbp-20h] BYREF

  *a6 = 0LL;
  v9 = sub_180295D08(a1 - 8, a2, &xmmword_1805F3388, &v13);
  if ( v9 >= 0 )
  {
    sub_1802943E0(v15, *(_QWORD *)(a1 + 56), v13);
    if ( *(_QWORD *)(a1 + 64) )
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      sub_18001DEC0(&v14);
      v9 = sub_180295BCC(a1 - 8, a2, v10, &v14);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, _QWORD *))(*(_QWORD *)v13 + 56LL))(
               v13,
               v14,
               a3,
               a4,
               a5,
               a6);
      sub_18001DEC0(&v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    sub_18029452C((__int64)v15);
  }
  sub_18001D3AC((__int64 *)(a1 + 64));
  return (unsigned int)v9;
}
