/*
 * XREFs of sub_18047FA44 @ 0x18047FA44
 * Callers:
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800913C8 @ 0x1800913C8 (sub_1800913C8.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C6658 @ 0x1801C6658 (sub_1801C6658.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18047EBDC @ 0x18047EBDC (sub_18047EBDC.c)
 *     sub_18047EF30 @ 0x18047EF30 (sub_18047EF30.c)
 *     sub_18047F380 @ 0x18047F380 (sub_18047F380.c)
 *     sub_18047F434 @ 0x18047F434 (sub_18047F434.c)
 *     sub_18047F588 @ 0x18047F588 (sub_18047F588.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047FA44(__int64 a1)
{
  unsigned int v2; // ebx
  char *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v6; // rcx
  __int64 v7; // r8
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  int v10; // edx
  _DWORD *v11; // rax
  const WCHAR *v12; // r14
  const WCHAR *v13; // rsi
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 *v16; // rcx
  __int64 v17; // rax
  DWORD v18; // eax
  BOOL v19; // ecx
  int v20; // eax
  BOOL v21; // eax
  void **v22; // rcx
  void *v24; // [rsp+38h] [rbp-29h] BYREF
  __int64 v25; // [rsp+40h] [rbp-21h] BYREF
  int v26; // [rsp+4Ch] [rbp-15h]
  _QWORD v27[2]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v28[3]; // [rsp+60h] [rbp-1h] BYREF
  __int16 v29; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  BOOL v31; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v33; // [rsp+98h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  lpString2 = 0LL;
  v2 = 1;
  v31 = 1;
  v3 = (char *)&pszStart;
  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_180058D2C((void **)&lpString2, 0LL);
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v6 = *(const WCHAR **)(a1 + 24);
    if ( (unsigned int)sub_18047EF30((__int64)v6, (PWSTR *)&lpString2, v4, v5) )
    {
      v31 = 0;
      *(_DWORD *)(a1 + 12) = 0;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 1400);
      v8 = &pszStart;
      if ( v7 )
        v8 = *(const WCHAR **)(a1 + 1400);
      if ( *v8 && lpString2 )
      {
        v9 = &pszStart;
        if ( v7 )
          v9 = *(const WCHAR **)(a1 + 1400);
        if ( !lstrcmpiW(v9, lpString2) )
          goto LABEL_47;
      }
    }
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    if ( *(_QWORD *)(a1 + 24) )
      v3 = *(char **)(a1 + 24);
    sub_18004D410(&v24, v3, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180058D2C((void **)&lpString2, v24);
    if ( !lpString2 )
    {
      v10 = 470;
LABEL_24:
      v2 = -2147024882;
      sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\prshtcpp.cpp", -2147024882);
      goto LABEL_47;
    }
  }
  if ( !*(_QWORD *)(a1 + 1384) )
  {
    v11 = sub_180040F50(0x10uLL);
    v24 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = &off_1805C7868;
      v11[2] = 1;
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 1384) = v11;
    if ( !v11 )
    {
      v10 = 479;
      goto LABEL_24;
    }
  }
  ExtensionW = PathFindExtensionW(lpString2);
  v12 = PathFindExtensionW(lpString2);
  v13 = L".cmd";
  while ( lstrcmpiW(v12, v13) )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v13 += v14 + 1;
    if ( !*v13 )
    {
      if ( *ExtensionW && !(unsigned int)sub_1801C6658(lpString2) )
      {
        v15 = v31;
        goto LABEL_34;
      }
      break;
    }
  }
  v15 = 0;
  v31 = 0;
LABEL_34:
  v33 = 0LL;
  if ( v15 )
  {
    v16 = *(__int64 **)(a1 + 1384);
    v17 = *v16;
    v33 = 0LL;
    (*(void (__fastcall **)(__int64 *, LPWSTR, __int64, __int64 *))(v17 + 32))(v16, ExtensionW, 1LL, &v33);
  }
  v18 = SHRestricted(REST_NOFILEASSOCIATE);
  v19 = v31;
  if ( v18 )
    v19 = 0;
  v31 = v19;
  v27[0] = &ExtensionW;
  v27[1] = &v31;
  v28[0] = retaddr;
  v28[1] = "shell\\shell32\\prshtcpp.cpp";
  v28[2] = 0LL;
  v29 = 506;
  sub_1800913C8(dword_1806DB578, 1u);
  sub_180063BEC(&v25);
  v20 = sub_18047EBDC((__int64)v27);
  if ( v20 < 0 )
    sub_1801DF924(v20, (__int64)&v25, 0x98CEB1u, (__int64)v28);
  if ( v25 )
    *(_DWORD *)(v25 + 16) = v26;
  sub_18047F380(a1, v31);
  v21 = sub_18047F588(a1, v33, v31);
  sub_18047F434(lpString2, a1, v33, v21);
  v22 = (void **)(a1 + 1400);
  if ( *(_DWORD *)(a1 + 12) )
    sub_1800A96BC(v22, (char *)lpString2);
  else
    sub_180058D2C(v22, 0LL);
  v2 = 0;
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_47:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v2;
}
