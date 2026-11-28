/*
 * XREFs of sub_1802736DC @ 0x1802736DC
 * Callers:
 *     sub_180270670 @ 0x180270670 (sub_180270670.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_847 @ 0x1801BFCB0 (SHELL32_847.c)
 *     SHELL32_817 @ 0x180205EA0 (SHELL32_817.c)
 *     sub_1802704D8 @ 0x1802704D8 (sub_1802704D8.c)
 *     sub_1802719AC @ 0x1802719AC (sub_1802719AC.c)
 *     sub_180271A6C @ 0x180271A6C (sub_180271A6C.c)
 *     sub_1802731A4 @ 0x1802731A4 (sub_1802731A4.c)
 *     sub_180574570 @ 0x180574570 (sub_180574570.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802736DC(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  BYTE *v10; // [rsp+40h] [rbp-19h] BYREF
  LARGE_INTEGER v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v4 = (_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 120) || (sub_18001D3AC((__int64 *)(a1 + 120)), v6 = sub_180271A6C(v5, v4), v6 >= 0) )
  {
    v12.vt = 0;
    v6 = sub_1802719AC(&v12, L".settingcontent-ms");
    if ( v6 >= 0 )
    {
      v11.QuadPart = 0LL;
      sub_18001D3AC((__int64 *)&v11);
      v6 = SHELL32_817(
             (__int64)&xmmword_1806107F8,
             1u,
             (__int64)&v12,
             (__int64)&pszStart,
             (__int64)&stru_1805FABD0,
             &v11);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        if ( sub_1802731A4(a1) )
        {
          pvar.vt = 0;
          v6 = sub_1802719AC(&pvar, L"(filtered)");
          if ( v6 >= 0 )
          {
            sub_18001D3AC((__int64 *)&v10);
            v6 = SHELL32_817(
                   (__int64)&xmmword_180602618,
                   2u,
                   (__int64)&pvar,
                   (__int64)&pszStart,
                   (__int64)&stru_1805FABD0,
                   &v10);
          }
          PropVariantClear(&pvar);
        }
        if ( sub_1802704D8(a2) )
          *(_DWORD *)(a1 + 96) = 2;
        if ( v6 >= 0 )
        {
          ppv = 0LL;
          sub_18001D3AC((__int64 *)&ppv);
          v6 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
          if ( v6 >= 0 )
          {
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.hVal = v11;
            pvar.bstrblobVal.pData = v10;
            sub_18001D3AC(&v8);
            v6 = SHELL32_847(0LL, (__int64)&pvar, 3u, (int)ppv, (__int64)&stru_1805FABD0, (__int64)&v8);
            if ( v6 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 96) == 2 )
                v6 = sub_180574570(v8);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 96LL))(*v4, v8);
            }
            sub_18001D3AC(&v8);
          }
          sub_18001D3AC((__int64 *)&ppv);
        }
        sub_18001D3AC((__int64 *)&v10);
      }
      sub_18001D3AC((__int64 *)&v11);
    }
    PropVariantClear(&v12);
  }
  return (unsigned int)v6;
}
