/*
 * XREFs of sub_180294930 @ 0x180294930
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
__int64 __fastcall sub_180294930(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  _DWORD *v10; // rdi
  int v11; // ebx
  __int64 v12; // r8
  __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-20h] BYREF

  *a7 = 0LL;
  v10 = (_DWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 96) = 2;
  v11 = sub_180295D08(a1 - 8, a2, &xmmword_1806054A8, &v15);
  if ( v11 >= 0 )
  {
    sub_1802943E0(v17, *(_QWORD *)(a1 + 56), v15);
    v16 = 0LL;
    sub_18001DEC0(&v16);
    v11 = sub_180295BCC(a1 - 8, a2, v12, &v16);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v15 + 136LL))(
              v15,
              v16,
              a3,
              a4,
              a5,
              a6,
              a7);
      if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 144LL))(v15, v10) < 0 )
        *v10 = 2;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    sub_18001DEC0(&v16);
    sub_18029452C((__int64)v17);
  }
  return (unsigned int)v11;
}
