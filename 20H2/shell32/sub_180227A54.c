/*
 * XREFs of sub_180227A54 @ 0x180227A54
 * Callers:
 *     sub_1800037E0 @ 0x1800037E0 (sub_1800037E0.c)
 * Callees:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD100 @ 0x1801DD100 (sub_1801DD100.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 *     sub_18022A370 @ 0x18022A370 (sub_18022A370.c)
 *     sub_18022AA68 @ 0x18022AA68 (sub_18022AA68.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180227A54(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  int v5; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, LPVOID *); // rbx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, LPVOID *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+20h] [rbp-29h]
  _BYTE v18[8]; // [rsp+30h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-11h] BYREF
  LPVOID v20; // [rsp+40h] [rbp-9h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-1h] BYREF
  __int128 v22; // [rsp+50h] [rbp+7h] BYREF
  __int64 v23; // [rsp+60h] [rbp+17h] BYREF
  int v24; // [rsp+68h] [rbp+1Fh]
  __int64 v25; // [rsp+70h] [rbp+27h]
  int v26; // [rsp+78h] [rbp+2Fh]
  char *v27; // [rsp+80h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = 0LL;
  sub_180058D2C(&v21, 0LL);
  if ( (int)sub_180003E20(a1 + 8, 33619975, 0LL, (PCWSTR *)&v21) >= 0 )
  {
    v23 = 0LL;
    v4 = -1LL;
    v24 = -1;
    v25 = 0LL;
    v26 = -1;
    v27 = 0LL;
    do
      ++v4;
    while ( *((_WORD *)v21 + v4) );
    v5 = sub_180062A10(v3, v2, (const WCHAR *)v21, v4, v17, &v27);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)sub_180229CAC(&v23, L"SkipCloudDownload") )
      {
        sub_1800641C0((__int64)&v23);
        v8 = 0;
        goto LABEL_28;
      }
    }
    else
    {
      sub_1801E13B8(
        (int)retaddr,
        2999,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v5);
    }
    sub_1800641C0((__int64)&v23);
  }
  v20 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)(v6 + 8) + 24LL);
  sub_180058D2C(&v20, 0LL);
  v8 = v7(v6 + 8, 458756LL, 0LL, &v20);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(v9 + 32) + 40LL);
    sub_180058D2C(&pv, 0LL);
    v11 = v10(v9 + 32, &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        3013,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v11);
      goto LABEL_24;
    }
    if ( v20 && sub_1800157FC(pv) )
    {
      v22 = 0LL;
      v14 = sub_18022A370(&v22, v12, v13);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 3018;
LABEL_18:
        sub_18006CA9C(
          (int)retaddr,
          v15,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v14);
LABEL_21:
        sub_1801DD100((HSTRING *)&v22);
        goto LABEL_24;
      }
      v14 = sub_18022AA68(&v22, v18);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 3020;
        goto LABEL_18;
      }
      if ( v18[0] )
      {
        v8 = 0;
        goto LABEL_21;
      }
      sub_1801DD100((HSTRING *)&v22);
    }
    v8 = -2147023728;
LABEL_24:
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_28:
  if ( v21 )
    CoTaskMemFree(v21);
  return (unsigned int)v8;
}
