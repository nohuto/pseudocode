/*
 * XREFs of sub_180065098 @ 0x180065098
 * Callers:
 *     sub_180065180 @ 0x180065180 (sub_180065180.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180062610 @ 0x180062610 (sub_180062610.c)
 *     sub_1800D1C40 @ 0x1800D1C40 (sub_1800D1C40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180065098(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, __int64, __int64 *); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, __int64, _QWORD, __int64 *); // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( !*(_BYTE *)(a1 + 427) && sub_180062610(a2, &xmmword_1805F59B8) )
  {
    v10 = 0LL;
    v4 = *(_QWORD *)(a1 + 416);
    v5 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 144LL);
    sub_18001DEC0(&v10);
    if ( v5(v4, a2, 4LL, &v10) >= 0 && (unsigned __int8)sub_1800D1C40(a1, v10) )
    {
      *(_BYTE *)(a1 + 427) = 1;
      v11 = 0LL;
      v6 = *(_QWORD *)(a1 + 416);
      v7 = *(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 144LL);
      sub_18001DEC0(&v11);
      if ( v7(v6, v10, 5LL, &v11) >= 0 )
      {
        v12 = 0LL;
        v8 = *(_QWORD *)(a1 + 416);
        v9 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 144LL);
        sub_18001DEC0(&v12);
        if ( v9(v8, v11, 0LL, &v12) < 0 )
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 416) + 88LL))(
            *(_QWORD *)(a1 + 416),
            v10,
            2LL,
            2LL);
        sub_18001DEC0(&v12);
      }
      sub_18001DEC0(&v11);
    }
    sub_18001DEC0(&v10);
  }
}
