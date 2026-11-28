/*
 * XREFs of sub_18048EEEC @ 0x18048EEEC
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 *     sub_1802CCF78 @ 0x1802CCF78 (sub_1802CCF78.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 *     sub_180522B80 @ 0x180522B80 (sub_180522B80.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall sub_18048EEEC(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        char *a4)
{
  char v8; // si
  char v9; // r15
  LPWSTR i; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rbx
  __int64 (__fastcall *v16)(_QWORD, void *, __int64 *); // rbx
  __int64 *p_ppwsz; // rcx
  __int64 (__fastcall *v18)(_QWORD, void *, __int64 *); // rbx
  char v19; // bl
  char v20; // al
  PCWSTR v21; // rax
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v25[4]; // [rsp+30h] [rbp-38h] BYREF
  int v26; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a3)[8])(a3, &v26) < 0 )
      return v8;
    if ( v26 == 1 )
    {
      v23 = 0LL;
      v16 = (*a3)[9];
      sub_18001D3AC(&v23);
      if ( (int)v16(a3, (void *)&stru_18060E100, &v23) >= 0 )
      {
        ppwsz = 0LL;
        while ( !*a4 )
        {
          sub_18001D3AC((__int64 *)&ppwsz);
          if ( (int)sub_1801C0080(v23, (__int64)&stru_1805FABD0, &ppwsz) < 0 )
            break;
          if ( (unsigned __int8)sub_18048EEEC(a1, a2, ppwsz, v25) )
          {
            v8 = 1;
            if ( v25[0] )
              *a4 = 1;
          }
        }
        sub_18001D3AC((__int64 *)&ppwsz);
      }
      p_ppwsz = &v23;
    }
    else
    {
      if ( v26 )
      {
        if ( v26 == 3 && (unsigned __int8)sub_180522B80(a3) )
        {
          propvarIn.vt = 0;
          if ( (int)sub_1801BFF00(a3, 0LL, 0LL, (__int64)&propvarIn) >= 0 )
          {
            v21 = PropVariantToStringWithDefault(&propvarIn, 0LL);
            if ( v21 )
            {
              if ( *v21 )
                v8 = sub_18048EEEC(a1, v21, 0LL, a4);
            }
          }
          PropVariantClear(&propvarIn);
        }
        return v8;
      }
      ppwsz = 0LL;
      v18 = (*a3)[9];
      sub_18001D3AC((__int64 *)&ppwsz);
      if ( (int)v18(a3, (void *)&stru_18060E100, (__int64 *)&ppwsz) >= 0 )
      {
        v23 = 0LL;
        sub_18001D3AC(&v23);
        if ( (int)sub_1801C0080((__int64)ppwsz, (__int64)&stru_1805FABD0, &v23) >= 0 )
        {
          v19 = 1;
          do
          {
            v8 = sub_18048EEEC(a1, a2, v23, v25);
            if ( v25[0] && v19 )
            {
              v20 = 1;
            }
            else
            {
              v19 = 0;
              v20 = 0;
            }
            *a4 = v20;
            if ( !v8 )
              break;
            sub_18001D3AC(&v23);
          }
          while ( (int)sub_1801C0080((__int64)ppwsz, (__int64)&stru_1805FABD0, &v23) >= 0 );
        }
        sub_18001D3AC(&v23);
      }
      p_ppwsz = (__int64 *)&ppwsz;
    }
    sub_18001D3AC(p_ppwsz);
    return v8;
  }
  if ( !*(_BYTE *)(a1 + 2088) )
  {
    sub_1802CCC78((const WCHAR *)a1, 0, (char **)(a1 + 2096));
    sub_1802CCC78((const WCHAR *)(a1 + 1040), 0, (char **)(a1 + 2104));
    *(_BYTE *)(a1 + 2088) = 1;
  }
  ppwsz = 0LL;
  if ( SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v9 = 1;
    v23 = 0LL;
    for ( i = ppwsz; ; i = 0LL )
    {
      v14 = (const WCHAR *)o_wcstok_s(i, L" ()", &v23);
      v15 = v14;
      if ( !v14 )
        break;
      if ( StrCmpW(v14, L"AND") && StrCmpW(v15, L"OR") )
      {
        v11 = (const WCHAR *)a1;
        if ( *(_QWORD *)(a1 + 2096) )
          v11 = *(const WCHAR **)(a1 + 2096);
        if ( sub_1802CCF78(v11, v15) )
        {
          v8 = 1;
          if ( v9 )
            *a4 = 1;
        }
        else
        {
          v12 = *(const WCHAR **)(a1 + 2104);
          if ( !v12 )
            v12 = (const WCHAR *)(a1 + 1040);
          v13 = sub_1802CCF78(v12, v15);
          *a4 = 0;
          if ( !v13 )
          {
            v8 = 0;
            break;
          }
          v8 = 1;
          v9 = 0;
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return v8;
}
