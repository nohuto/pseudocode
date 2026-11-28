/*
 * XREFs of sub_180446F58 @ 0x180446F58
 * Callers:
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801BFE60 (SHELL32_814.c)
 *     SHELL32_830 @ 0x180201B70 (SHELL32_830.c)
 *     sub_1804471A8 @ 0x1804471A8 (sub_1804471A8.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180446F58(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, const IID *, __int64 *); // rdi
  __int16 v12; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+68h] [rbp-1h]
  LPVOID ppv; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+2Fh] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  sub_18001D3AC(&v15);
  v8 = sub_1804471A8(v6, *(_QWORD *)(a1 + 184), v7, &v15);
  if ( v8 >= 0 )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      sub_18001D3AC((__int64 *)&v18);
      v12 = 19;
      v13 = 4;
      v8 = SHELL32_814(
             (__int64)&xmmword_18064FAA0,
             0xEu,
             (__int64)&v12,
             (__int64)L"System.StructuredQueryType.AllBitsSet",
             (__int64)&pszStart,
             0LL,
             0LL,
             0LL,
             (__int64)ppv,
             (__int64)&stru_1805FABD0,
             (__int64)&v18);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        sub_18001D3AC(&v17);
        v8 = SHELL32_830(v18, (__int64)ppv, (__int64)&stru_1805FABD0, &v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 96LL))(v15, v17);
          if ( v8 >= 0 )
          {
            v16 = 0LL;
            v9 = v15;
            v10 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 104LL);
            sub_18001DEC0(&v16);
            v8 = v10(v9, &stru_1805F46A0, &v16);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     0LL,
                     &unk_18064EFF0,
                     &stru_18060E398,
                     a4);
            sub_18001DEC0(&v16);
          }
        }
        sub_18001D3AC(&v17);
      }
      sub_18001D3AC((__int64 *)&v18);
    }
    sub_18001D3AC((__int64 *)&ppv);
  }
  sub_18001D3AC(&v15);
  return (unsigned int)v8;
}
