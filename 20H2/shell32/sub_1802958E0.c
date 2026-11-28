/*
 * XREFs of sub_1802958E0 @ 0x1802958E0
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
__int64 __fastcall sub_1802958E0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = sub_180295D08(a1 - 8, a2, &xmmword_1805F3388, &v12);
  if ( v8 >= 0 )
  {
    sub_1802943E0(v14, *(_QWORD *)(a1 + 56), v12);
    if ( *(_QWORD *)(a1 + 64) )
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
    else
      v8 = 0;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      sub_18001DEC0(&v13);
      v8 = sub_180295BCC(a1 - 8, a2, v9, &v13);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v12 + 80LL))(
               v12,
               v13,
               a3,
               a4,
               a5);
      sub_18001DEC0(&v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    sub_18029452C((__int64)v14);
  }
  sub_18001D3AC((__int64 *)(a1 + 64));
  return (unsigned int)v8;
}
