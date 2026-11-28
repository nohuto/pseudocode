/*
 * XREFs of sub_180239DC8 @ 0x180239DC8
 * Callers:
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180236428 @ 0x180236428 (sub_180236428.c)
 *     sub_18023737C @ 0x18023737C (sub_18023737C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 sub_180239DC8()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  int v2; // eax
  OLECHAR *v3; // rdi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int128 *, __int64); // rsi
  __int64 v6; // rcx
  __int128 v8; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+27h] BYREF
  __int64 v11; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 *v12; // [rsp+78h] [rbp+37h] BYREF
  __int64 v13; // [rsp+80h] [rbp+3Fh] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+47h] BYREF

  v12 = 0LL;
  sub_18001D3AC((__int64 *)&v12);
  if ( (int)sub_18023737C(v0, &v12) >= 0 )
  {
    v11 = 0LL;
    sub_18001D3AC(&v11);
    if ( (int)sub_180236428(v12, v1, &v11) >= 0 )
    {
      bstrString = 0LL;
      v2 = sub_1800A8B28(0LL, &bstrString);
      v3 = bstrString;
      if ( v2 >= 0 )
      {
        v13 = 0LL;
        v4 = v11;
        v5 = *(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v11 + 104LL);
        sub_18001D3AC(&v13);
        v8 = xmmword_18062AB50;
        v9 = 0LL;
        if ( v5(v4, &v8, 2LL) >= 0 )
        {
          v10 = 0;
          do
            sub_1800969AC(v6, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v10) >= 0 && v10 != 3 );
        }
        sub_18001D3AC(&v13);
      }
      if ( v3 )
        SysFreeString(v3);
    }
    sub_18001D3AC(&v11);
  }
  return sub_18001D3AC((__int64 *)&v12);
}
