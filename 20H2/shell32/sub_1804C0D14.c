/*
 * XREFs of sub_1804C0D14 @ 0x1804C0D14
 * Callers:
 *     sub_1804C0EC0 @ 0x1804C0EC0 (sub_1804C0EC0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804BECB8 @ 0x1804BECB8 (sub_1804BECB8.c)
 *     sub_1804C084C @ 0x1804C084C (sub_1804C084C.c)
 *     sub_1804C09D8 @ 0x1804C09D8 (sub_1804C09D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C0D14(__int64 a1, unsigned int a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v12);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 32) + 32LL))(
           *(_QWORD *)(a1 + 32),
           a2,
           &stru_1805F46A0,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = sub_1804C084C(v8, v11);
      if ( v7 >= 0 )
      {
        v7 = sub_1804C09D8(a1, v11);
        if ( v7 >= 0 )
          v7 = sub_1804BECB8(v11, *(_BYTE *)(a1 + 12), v9, a3);
      }
    }
    sub_180005630(&v11);
  }
  return (unsigned int)v7;
}
