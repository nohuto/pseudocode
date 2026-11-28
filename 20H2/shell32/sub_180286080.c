/*
 * XREFs of sub_180286080 @ 0x180286080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180283DAC @ 0x180283DAC (sub_180283DAC.c)
 *     sub_180285778 @ 0x180285778 (sub_180285778.c)
 *     sub_1802864C0 @ 0x1802864C0 (sub_1802864C0.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180286080(__int64 a1)
{
  unsigned __int64 v2; // rbx
  void *v3; // rdi
  unsigned int v4; // esi
  int v5; // edx
  __int64 v6; // rcx
  int v7; // eax
  void *v8; // rbx
  int Progid; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // [rsp+38h] [rbp-19h] BYREF
  int v17; // [rsp+40h] [rbp-11h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-9h]
  __int128 v19; // [rsp+50h] [rbp-1h]
  __int64 v20; // [rsp+60h] [rbp+Fh]
  void *v21; // [rsp+68h] [rbp+17h]
  HKEY hKey; // [rsp+70h] [rbp+1Fh] BYREF
  HKEY v23; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID v25; // [rsp+88h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( sub_180022FE8(*(LPCWCH *)(a1 + 56))
    || (*(_BYTE *)(a1 + 48) & 0x98) == 0
    || !SHGetValueW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 56), 0LL, 0LL, 0LL, 0LL) )
  {
    return 0LL;
  }
  v2 = -1LL;
  sub_18004D410(&v25, *(char **)(a1 + 56), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v25;
  if ( v25 )
  {
    if ( !sub_1800157FC(*(_WORD **)(a1 + 56)) )
    {
      sub_180524954(v6);
      v6 = *(_QWORD *)(a1 + 56);
    }
    do
      ++v2;
    while ( *(_WORD *)(v6 + 2 * v2) );
    if ( v2 <= 1 )
    {
      v4 = -2147418113;
      v5 = 1562;
      goto LABEL_11;
    }
    pv = 0LL;
    v16 = (char *)(v6 + 2);
    v7 = sub_180283DAC((char *)&pv, &v16);
    v4 = v7;
    v8 = pv;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1565,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v7);
LABEL_24:
      if ( v8 )
        CoTaskMemFree(v8);
      goto LABEL_26;
    }
    v23 = 0LL;
    v17 = 48;
    v18 = pv;
    v19 = 0LL;
    v20 = 0LL;
    v21 = v3;
    sub_18006321C(&v23, 0LL);
    Progid = AssocMakeProgid(0LL, *(_QWORD *)(a1 + 80), &v17, &v23);
    v4 = Progid;
    if ( Progid < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1569,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        Progid);
LABEL_22:
      if ( v23 )
        RegCloseKey(v23);
      goto LABEL_24;
    }
    hKey = 0LL;
    sub_18006321C(&hKey, 0LL);
    v11 = sub_18003F938(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40), v10, (__int64)&hKey);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 1572;
      goto LABEL_20;
    }
    v11 = AssocCopyVerbs(hKey, v23);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 1573;
LABEL_20:
      sub_18006CA9C(
        (int)retaddr,
        v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        v11);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_22;
    }
    sub_1802864C0(a1 - 40, 0LL, v8);
    if ( !*(_DWORD *)(a1 + 128) )
    {
      sub_180285778(v14, *(WCHAR **)(a1 + 56), v15, *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v23 )
      RegCloseKey(v23);
    if ( v8 )
      CoTaskMemFree(v8);
    CoTaskMemFree(v3);
    return 0LL;
  }
  v4 = -2147024882;
  v5 = 1559;
LABEL_11:
  sub_18006CA9C(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v4);
LABEL_26:
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}
