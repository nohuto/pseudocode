/*
 * XREFs of sub_1804F90B0 @ 0x1804F90B0
 * Callers:
 *     sub_1804250E0 @ 0x1804250E0 (sub_1804250E0.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     sub_1804F1628 @ 0x1804F1628 (sub_1804F1628.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804FDC38 @ 0x1804FDC38 (sub_1804FDC38.c)
 *     sub_1804FE480 @ 0x1804FE480 (sub_1804FE480.c)
 *     sub_1804FFFA4 @ 0x1804FFFA4 (sub_1804FFFA4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804F90B0(_QWORD *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int i; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF

  sub_1804F0630((__int64)v18, (__int64)"AddLibraryLocation");
  v18[0] = off_1805AB950;
  sub_1804F1628((__int64)v18, 2);
  v17[0] = 0LL;
  sub_18001D3AC(v17);
  v3 = sub_1804FFFA4(a1[41], v2, v17);
  if ( v3 >= 0 )
  {
    v16 = 0LL;
    sub_18001DEC0(&v16);
    v4 = v17[0];
    v5 = a1[41];
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 128LL))(a1);
    v3 = sub_1804FE480(v6, v5, v4, &v16);
    if ( v3 >= 0 )
    {
      v14 = 0LL;
      sub_18001DEC0(&v14);
      v3 = sub_1804FDC38(v16, v7, &v14);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v13);
        for ( i = 0; i < v13; ++i )
        {
          v15 = 0LL;
          v9 = v14;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL);
          sub_18001DEC0(&v15);
          v3 = v10(v9, i, &v15);
          if ( v3 >= 0 )
          {
            v11 = sub_1804F92C4(a1, v15);
            if ( !v3 )
              v3 = v11;
          }
          sub_18001DEC0(&v15);
        }
      }
      sub_18001DEC0(&v14);
    }
    sub_18001DEC0(&v16);
  }
  sub_1804F16E0((__int64)v18, v3);
  sub_18001D3AC(v17);
  return std::stringbuf::~stringbuf(v18);
}
