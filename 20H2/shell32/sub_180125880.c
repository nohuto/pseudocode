/*
 * XREFs of sub_180125880 @ 0x180125880
 * Callers:
 *     sub_180125764 @ 0x180125764 (sub_180125764.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180125474 @ 0x180125474 (sub_180125474.c)
 *     sub_180125728 @ 0x180125728 (sub_180125728.c)
 *     sub_1801DCEE8 @ 0x1801DCEE8 (sub_1801DCEE8.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 *     sub_1801E16B8 @ 0x1801E16B8 (sub_1801E16B8.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 *     SHILCreateFromPath @ 0x180274C40 (SHILCreateFromPath.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall sub_180125880(__int64 *a1, HKEY a2, WCHAR *a3)
{
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  void *v8; // rcx
  HRESULT v9; // eax
  void *v10; // rcx
  HRESULT v11; // eax
  void *v12; // rcx
  char *v13; // rax
  char *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // rax
  __int64 v18; // rcx
  __int64 *v20; // [rsp+30h] [rbp-498h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-490h] BYREF
  char v22; // [rsp+40h] [rbp-488h]
  char v23[32]; // [rsp+48h] [rbp-480h] BYREF
  __int64 v24; // [rsp+68h] [rbp-460h] BYREF
  __int64 v25; // [rsp+70h] [rbp-458h] BYREF
  char *v26; // [rsp+78h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-448h] BYREF
  WCHAR v28[264]; // [rsp+290h] [rbp-238h] BYREF
  void *retaddr; // [rsp+4C8h] [rbp+0h]

  v6 = sub_1800B0A1C(a2, a3, L"Source", 2u, pszPath, 0x104u);
  if ( v6 < 0 )
  {
    v7 = sub_1801E1484(
           retaddr,
           120LL,
           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
           (unsigned int)v6);
    goto LABEL_12;
  }
  v7 = sub_1800B0A1C(a2, a3, L"Target", 2u, v28, 0x104u);
  v8 = retaddr;
  if ( v7 < 0 )
  {
LABEL_12:
    v9 = sub_1801E1484(
           v8,
           123LL,
           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
           (unsigned int)v7);
    goto LABEL_13;
  }
  v25 = 0LL;
  v24 = 0LL;
  v20 = &v25;
  ppidl = 0LL;
  v22 = 1;
  v9 = SHILCreateFromPath(pszPath, &ppidl, 0LL);
  v10 = retaddr;
  if ( v9 < 0 )
  {
LABEL_13:
    v11 = sub_1801E1484(
            v10,
            128LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
            (unsigned int)v9);
    goto LABEL_14;
  }
  sub_1801DCEE8(&v20);
  v20 = &v24;
  ppidl = 0LL;
  v22 = 1;
  v11 = SHILCreateFromPath(v28, &ppidl, 0LL);
  v12 = retaddr;
  if ( v11 < 0 )
  {
LABEL_14:
    sub_1801E1484(
      v12,
      129LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (unsigned int)v11);
    __debugbreak();
    JUMPOUT(0x180125ACCLL);
  }
  sub_1801DCEE8(&v20);
  v13 = (char *)sub_180040F50(0x10uLL);
  v14 = v13;
  if ( v13 )
  {
    *(_QWORD *)v13 = 0LL;
    *((_QWORD *)v13 + 1) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v26 = v14;
  v15 = *(_QWORD *)v14;
  *(_QWORD *)v14 = v25;
  v25 = v15;
  v16 = *((_QWORD *)v14 + 1);
  *((_QWORD *)v14 + 1) = v24;
  v24 = v16;
  v17 = sub_18009FF40(v23, a3);
  sub_180125474(a1, (__int64)&v20, v17, (__int64 *)&v26);
  unknown_libname_677(v23);
  if ( v26 )
    sub_180125728(v18, v26);
  sub_1801E16B8(&v24, 0LL);
  return sub_1801E16B8(&v25, 0LL);
}
