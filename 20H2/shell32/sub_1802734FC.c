/*
 * XREFs of sub_1802734FC @ 0x1802734FC
 * Callers:
 *     sub_18026F940 @ 0x18026F940 (sub_18026F940.c)
 *     sub_180270EF0 @ 0x180270EF0 (sub_180270EF0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026E9D4 @ 0x18026E9D4 (sub_18026E9D4.c)
 *     sub_1802716F4 @ 0x1802716F4 (sub_1802716F4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802734FC(__int64 a1, int a2, char a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, const IID *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, void *, void *, IUnknown **); // rdi
  _QWORD **v13; // rbx
  __int64 (__fastcall *v14)(_QWORD **, __int128 *, IUnknown **); // rdi
  _QWORD **v16; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF
  char v21; // [rsp+A0h] [rbp+40h] BYREF
  int v22; // [rsp+A8h] [rbp+48h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v7 = a5;
  v8 = a6;
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a5 + 104LL);
  sub_18001DEC0(&v19);
  v10 = v9(v7, &stru_1805F46A0, &v19);
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, IUnknown **))(*(_QWORD *)v19 + 24LL);
    sub_18001D3AC((__int64 *)&v18);
    v10 = v12(v11, 0LL, &unk_18062D310, &unk_1805F7638, &v18);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      sub_18001D3AC((__int64 *)&v16);
      v10 = sub_18026E9D4((__int64 *)&v16, &v20, &v21, &v22);
      if ( v10 >= 0 )
      {
        punk = 0LL;
        v13 = v16;
        v14 = (__int64 (__fastcall *)(_QWORD **, __int128 *, IUnknown **))**v16;
        sub_18001D3AC((__int64 *)&punk);
        v10 = v14(v13, &xmmword_1805FEEF0, &punk);
        if ( v10 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 64));
          v10 = sub_1802716F4((__int64)v16, v18);
          IUnknown_SetSite(punk, 0LL);
          if ( v10 >= 0 )
            v10 = ((__int64 (__fastcall *)(_QWORD **, const IID *, __int64))**v16)(v16, &stru_1805F2D80, v8);
        }
        sub_18001D3AC((__int64 *)&punk);
      }
      sub_18001D3AC((__int64 *)&v16);
    }
    sub_18001D3AC((__int64 *)&v18);
  }
  sub_18001DEC0(&v19);
  return (unsigned int)v10;
}
