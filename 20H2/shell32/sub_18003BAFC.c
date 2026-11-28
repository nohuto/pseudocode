/*
 * XREFs of sub_18003BAFC @ 0x18003BAFC
 * Callers:
 *     sub_180014D94 @ 0x180014D94 (sub_180014D94.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_18003C3C8 @ 0x18003C3C8 (sub_18003C3C8.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_180225594 @ 0x180225594 (sub_180225594.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 * Callees:
 *     sub_18002556C @ 0x18002556C (sub_18002556C.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_1800AAD0C @ 0x1800AAD0C (sub_1800AAD0C.c)
 *     sub_1800AD7C8 @ 0x1800AD7C8 (sub_1800AD7C8.c)
 *     sub_1800B846C @ 0x1800B846C (sub_1800B846C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_180224E78 @ 0x180224E78 (sub_180224E78.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18003BAFC(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  LPWSTR *v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // r13
  int ExtensionProgIds; // eax
  int v12; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  WCHAR *v17; // rax
  WCHAR *v18; // r15
  int v19; // eax
  __int64 v20; // rdi
  char v21; // r12
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int v26; // [rsp+30h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-21h] BYREF
  __int64 v28; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v29; // [rsp+48h] [rbp-11h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-9h] BYREF
  int v31; // [rsp+54h] [rbp-5h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp+7h]
  __int128 v34; // [rsp+68h] [rbp+Fh]
  char v35; // [rsp+78h] [rbp+1Fh]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  result = sub_1800A6550(a1, 2LL);
  if ( (int)result < 0 )
    return result;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a1 + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(a1 + 8) )
        goto LABEL_3;
    }
    v6 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v5);
  }
  else
  {
LABEL_3:
    v6 = 0LL;
  }
  if ( !v6 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( v7 == *(_QWORD *)(a1 + 24) && (v23 = sub_1800A6550(a1, v7 + 1), v7 = *(_QWORD *)(a1 + 8), v23 < 0) )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v6 = v7 + 1;
      *(_QWORD *)(a1 + 8) = v6;
      v8 = (LPWSTR *)(*(_QWORD *)a1 - 8LL + 8 * v6);
      if ( v8 )
        *v8 = ppwsz;
    }
  }
  if ( *(_BYTE *)(a1 + 32) )
    goto LABEL_28;
  *(_BYTE *)(a1 + 32) = 1;
  if ( lpCriticalSection )
    sub_18003BE50(v6, a2, a1, 0LL);
  pv = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v9 = 0LL;
  v29 = 0LL;
  v10 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    ExtensionProgIds = sub_1800AAD0C(&v29);
    v12 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      v24 = 108LL;
LABEL_56:
      sub_18006CA9C(
        retaddr,
        v24,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)ExtensionProgIds);
      sub_18002556C((void **)&v29, 0LL);
      goto LABEL_21;
    }
    v9 = v29;
    v10 = *v29;
  }
  v31 = 10;
  v26 = 0;
  ExtensionProgIds = GetExtensionProgIds(v10, L"windows.protocol", a2, &v26, 0LL);
  v12 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    v24 = 114LL;
    goto LABEL_56;
  }
  if ( v26 <= 1 )
  {
LABEL_18:
    if ( v9 )
      sub_180111ECC(v9);
    v12 = 0;
    goto LABEL_21;
  }
  v16 = 2LL * v26;
  if ( !is_mul_ok(v26, 2uLL) )
    v16 = -1LL;
  v17 = (WCHAR *)sub_180112360(v16, &unk_1806D9678);
  v18 = v17;
  ppwsz = v17;
  if ( !v17 )
  {
    v12 = -2147024882;
    v25 = 119LL;
LABEL_59:
    sub_18006CA9C(
      retaddr,
      v25,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v12);
    sub_180224E78(&ppwsz);
    sub_18002556C((void **)&v29, 0LL);
    goto LABEL_60;
  }
  v19 = GetExtensionProgIds(v10, L"windows.protocol", a2, &v26, v17);
  v12 = v19;
  if ( v19 < 0 )
  {
    sub_18006CA9C(
      retaddr,
      120LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v19);
    sub_180224E78(&ppwsz);
    goto LABEL_63;
  }
  v28 = 0LL;
  v20 = o_wcstok_s(v18, &v31, &v28);
  if ( !v20 )
  {
    v12 = -2147418113;
    v25 = 124LL;
    goto LABEL_59;
  }
  v21 = 1;
  while ( !(unsigned __int8)sub_1800AD7C8(v20) )
  {
LABEL_45:
    v20 = o_wcstok_s(0LL, &v31, &v28);
    if ( !v20 )
    {
      sub_1800687A0(v18);
      goto LABEL_18;
    }
  }
  if ( !v21 )
  {
    sub_1800B846C(&pv, v20);
    goto LABEL_45;
  }
  v22 = sub_18003BAFC(&pv, v20);
  v12 = v22;
  if ( v22 >= 0 )
  {
    v21 = 0;
    goto LABEL_45;
  }
  sub_18006CA9C(
    retaddr,
    133LL,
    "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    (unsigned int)v22);
  sub_1800687A0(v18);
LABEL_63:
  sub_18002556C((void **)&v29, 0LL);
LABEL_21:
  if ( v12 < 0 )
  {
LABEL_60:
    sub_18006CA9C(
      retaddr,
      95LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v12);
    goto LABEL_23;
  }
  v12 = 0;
LABEL_23:
  v13 = v33;
  if ( v12 >= 0 )
  {
    for ( i = 0LL; i < v33; v13 = v33 )
      sub_1800B846C(a1, *((_QWORD *)pv + i++));
  }
  v15 = 0LL;
  if ( v13 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v15++));
    while ( v15 < v33 );
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_28:
  result = 2147942402LL;
  if ( *(_QWORD *)(a1 + 8) )
    return 0LL;
  return result;
}
