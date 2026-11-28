/*
 * XREFs of sub_180585EF8 @ 0x180585EF8
 * Callers:
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 * Callees:
 *     sub_180066004 @ 0x180066004 (sub_180066004.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180585784 @ 0x180585784 (sub_180585784.c)
 *     sub_1805858B0 @ 0x1805858B0 (sub_1805858B0.c)
 *     sub_1805859DC @ 0x1805859DC (sub_1805859DC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180585EF8(__int64 a1)
{
  int v2; // eax
  void **v3; // rcx
  int v4; // eax
  const WCHAR *v5; // rcx
  const WCHAR *v6; // rax
  const WCHAR *v7; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  _BYTE v14[24]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v15; // [rsp+98h] [rbp+2Fh]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v16 = 0LL;
  v2 = sub_18007FAF4(*(void ***)(a1 + 8), v14);
  if ( v2 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    v13 = 0LL;
    v3 = *(void ***)(a1 + 32);
    if ( v3 )
    {
      v4 = sub_18007FAF4(v3, v11);
      if ( v4 < 0 )
        sub_1801E13B8(
          (int)retaddr,
          125,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          v4);
    }
    sub_180585784(&v10, *(_DWORD *)(a1 + 16));
    sub_1805858B0(&pv, *(_DWORD *)(a1 + 20));
    v5 = &pszStart;
    v6 = &pszStart;
    if ( pv )
      v6 = (const WCHAR *)pv;
    v7 = v6;
    if ( v10 )
      v5 = (const WCHAR *)v10;
    v8 = v5;
    sub_1805859DC((__int64)v14, (int)v11, &v8, (__int64 *)&v7, (char *)(a1 + 56), (char *)(a1 + 57));
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 )
      CoTaskMemFree(v10);
    sub_180066004((__int64)v11);
  }
  else
  {
    sub_1801E13B8(
      (int)retaddr,
      120,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      v2);
  }
  sub_180066004((__int64)v14);
}
