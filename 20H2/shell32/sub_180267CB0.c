/*
 * XREFs of sub_180267CB0 @ 0x180267CB0
 * Callers:
 *     sub_1800071F4 @ 0x1800071F4 (sub_1800071F4.c)
 * Callees:
 *     sub_18001239C @ 0x18001239C (sub_18001239C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180267CB0(const WCHAR *a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  const WCHAR *ExtensionW; // rbp
  bool v11; // al
  unsigned __int64 v12; // rdi
  HRESULT v13; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  pszIconFile = 0LL;
  sub_180058D2C((void **)&pszIconFile, 0LL);
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = sub_180062A10(v5, v4, a1, v6, bIgnoreCase, (char **)&pszIconFile);
  v8 = v7;
  v9 = pszIconFile;
  if ( v7 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      1443,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      v7);
    goto LABEL_15;
  }
  PathParseIconLocationW(pszIconFile);
  ExtensionW = PathFindExtensionW(v9);
  v11 = *a2;
  if ( !*a2 )
  {
    v12 = 0LL;
    do
    {
      if ( v12 >= 4 )
        break;
      v11 = CompareStringOrdinal(ExtensionW, -1, off_1805D46B0[v12], -1, 1) == 2;
      *a2 = v11;
      ++v12;
    }
    while ( !v11 );
    if ( !v11 && !sub_18001239C(v9) )
    {
      ppv = 0LL;
      v13 = CoCreateInstance(&stru_18064BFE0, 0LL, 1u, &stru_18062CED8, &ppv);
      v8 = v13;
      if ( v13 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          1459,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
          v13);
        sub_1800E2310((__int64 *)&ppv);
        goto LABEL_15;
      }
      *a2 = (*(unsigned int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v9) != 0;
      sub_1800E2310((__int64 *)&ppv);
    }
  }
  v8 = 0;
LABEL_15:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
