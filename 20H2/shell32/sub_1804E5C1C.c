/*
 * XREFs of sub_1804E5C1C @ 0x1804E5C1C
 * Callers:
 *     sub_1804E55FC @ 0x1804E55FC (sub_1804E55FC.c)
 *     sub_1804E56E8 @ 0x1804E56E8 (sub_1804E56E8.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1804E5C1C(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  __int64 v12; // rcx
  int v13; // r9d
  const WCHAR *v14; // rdx
  __int64 v15; // rax
  int v16; // r8d
  const WCHAR *v17; // rdx
  _BYTE v19[32]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h]
  __int64 v21; // [rsp+58h] [rbp-41h]
  __int64 v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  __int64 v24; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  __int64 v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  const WCHAR *v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+9Ch] [rbp+3h]
  const WCHAR *v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]

  v12 = -1LL;
  v13 = 2;
  v14 = *a10;
  if ( *a10 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pszStart;
    v16 = 2;
  }
  v31 = v14;
  v32 = v16;
  v33 = 0;
  v17 = *a9;
  if ( *a9 )
  {
    do
      ++v12;
    while ( v17[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v17 = &pszStart;
  }
  v26 = a8;
  v24 = a7;
  v22 = a6;
  v20 = a5;
  v28 = v17;
  v29 = v13;
  v27 = 8LL;
  v25 = 8LL;
  v23 = 8LL;
  v30 = 0;
  v21 = 1LL;
  return sub_1800830C0(a1, a2, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v19);
}
