/*
 * XREFs of sub_18029F960 @ 0x18029F960
 * Callers:
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18029C1D8 @ 0x18029C1D8 (sub_18029C1D8.c)
 *     sub_18029ED78 @ 0x18029ED78 (sub_18029ED78.c)
 *     sub_1802A0450 @ 0x1802A0450 (sub_1802A0450.c)
 *     sub_1802A4F04 @ 0x1802A4F04 (sub_1802A4F04.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029F960(LPCWCH lpString1, const WCHAR *a2)
{
  char v4; // r14
  __int64 v5; // rsi
  bool v6; // r12
  int v7; // ecx
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // ebx
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // edi
  void *v18; // rbx
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rax
  const WCHAR *v22; // r13
  const wchar_t *v23; // rdi
  int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  char v28; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v29; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v32; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String1[520]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD Buffer[512]; // [rsp+470h] [rbp+370h] BYREF
  _UNKNOWN *retaddr; // [rsp+8B8h] [rbp+7B8h]

  v32 = lpString1;
  v4 = 1;
  v5 = -1LL;
  v6 = CompareStringOrdinal(lpString1, -1, L"DeviceRemoval", -1, 1) != 2
    && CompareStringOrdinal(lpString1, -1, L"DeviceArrival", -1, 1) == 2;
  v28 = 0;
  memset(String1, 0, 0x402uLL);
  pv = 0LL;
  v9 = sub_1802A4F04(v7, (unsigned int)&v28, (unsigned int)String1, v8, (__int64)&pv);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C((int)retaddr, 3316, (int)"shell\\shell32\\autoplay.cpp", v9);
    return v10;
  }
  if ( !v28 || (v12 = 1, (unsigned __int64)pv <= 2) )
    v12 = 0;
  v31 = 0LL;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v15 = -1LL;
  do
    ++v15;
  while ( a2[v15] );
  v16 = sub_180062A10(v14, v13, a2, v15, bIgnoreCase, (char **)&pv);
  v17 = v16;
  v18 = pv;
  if ( v16 < 0 )
  {
    v19 = v16;
    v20 = 3324;
LABEL_31:
    sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\autoplay.cpp", v19);
    goto LABEL_33;
  }
  o_wcstok_s(pv, &unk_180604250, &v31);
  v21 = o_wcstok_s(0LL, &unk_180604250, &v31);
  v22 = (const WCHAR *)o_wcstok_s(v21, L"&", &v31);
  v30 = v22;
  v23 = (const wchar_t *)o_wcstok_s(0LL, L"&", &v31);
  v29 = v23;
  if ( wcsstr(v22, L"VID") )
  {
    if ( !wcsstr(v23, L"PID") )
    {
      v17 = -2147024809;
      v20 = 3335;
LABEL_30:
      v19 = v17;
      goto LABEL_31;
    }
    if ( v6 )
    {
      if ( v12 )
        v4 = sub_18029ED78(String1, v22, v23);
      if ( v4 )
      {
        sub_18029C1D8((__int64 *)&v32, (__int64 *)&v30, (__int64 *)&v29);
        v24 = sub_1802A0450((char *)Buffer);
        v17 = v24;
        if ( v24 < 0 )
        {
          v19 = v24;
          v20 = 3344;
          goto LABEL_31;
        }
        do
          ++v5;
        while ( Buffer[v5] );
        v25 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BEF875LL, 0LL, Buffer, 2 * v5 + 2, 0LL);
        v17 = v25 | 0x10000000;
        if ( v25 < 0 )
        {
          v20 = 3345;
          goto LABEL_30;
        }
      }
    }
    else if ( v12 )
    {
      if ( !sub_18029ED78(String1, v22, v23) )
      {
        sub_18029C1D8((__int64 *)&v32, (__int64 *)&v30, (__int64 *)&v29);
        v26 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BEF875LL, 0LL, &pszStart, 2u, 0LL);
        v17 = v26 | 0x10000000;
        if ( v26 < 0 )
        {
          v20 = 3351;
          goto LABEL_30;
        }
      }
    }
    v17 = 0;
    goto LABEL_33;
  }
  v17 = -2147024809;
LABEL_33:
  if ( v18 )
    CoTaskMemFree(v18);
  return v17;
}
