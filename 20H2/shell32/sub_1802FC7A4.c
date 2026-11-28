/*
 * XREFs of sub_1802FC7A4 @ 0x1802FC7A4
 * Callers:
 *     sub_18005E7C0 @ 0x18005E7C0 (sub_18005E7C0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18005E730 @ 0x18005E730 (sub_18005E730.c)
 *     sub_18005FF24 @ 0x18005FF24 (sub_18005FF24.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FC7A4(__int64 a1, __int64 a2, char a3, CHAR *a4, unsigned int cchBuf)
{
  unsigned int v7; // r15d
  char v9; // al
  __int64 v10; // rax
  unsigned int v11; // ebx
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  WCHAR *v14; // rcx
  PCWSTR pwszSrc; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+38h] [rbp-89h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-81h] BYREF

  v7 = a2;
  v17 = 0LL;
  v9 = sub_18005FF24(a1, a2);
  sub_18005E730(a1, &v17, v9);
  pwszSrc = 0LL;
  v10 = sub_1800A0920(*(_QWORD *)(a1 + 128), v7);
  if ( (*(int (__fastcall **)(_QWORD, __int64, PCWSTR *))(**(_QWORD **)(v10 + 144) + 40LL))(
         *(_QWORD *)(v10 + 144),
         v17,
         &pwszSrc) < 0 )
  {
    v11 = -2147024882;
    if ( (unsigned int)sub_1802FCA98(a1, v7, 256LL, pszMenu) )
    {
      SHStripMneumonicW(pszMenu);
      v12 = (const WCHAR *)sub_18002B5B4((__int64)hInstance, 4121LL, pszMenu);
      v13 = (WCHAR *)v12;
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
          v11 = sub_180055790(a4, cchBuf, (__int64)v12);
        else
          v11 = SHUnicodeToAnsi(v12, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v13);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v11 = sub_180055790(a4, cchBuf, (__int64)pwszSrc);
  }
  else
  {
    v11 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  v14 = (WCHAR *)pwszSrc;
  pwszSrc = 0LL;
  CoTaskMemFree(v14);
  sub_180005630(&v17);
  return v11;
}
