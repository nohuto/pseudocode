/*
 * XREFs of sub_18028D04C @ 0x18028D04C
 * Callers:
 *     sub_18028F9F4 @ 0x18028F9F4 (sub_18028F9F4.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18028D04C(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  __int64 v12; // rcx
  int v14; // r9d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  const WCHAR *v18; // rdx
  _BYTE v20[32]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v21; // [rsp+50h] [rbp-59h]
  __int64 v22; // [rsp+58h] [rbp-51h]
  __int64 v23; // [rsp+60h] [rbp-49h]
  __int64 v24; // [rsp+68h] [rbp-41h]
  __int64 v25; // [rsp+70h] [rbp-39h]
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  __int64 v28; // [rsp+88h] [rbp-21h]
  const WCHAR *v29; // [rsp+90h] [rbp-19h]
  int v30; // [rsp+98h] [rbp-11h]
  int v31; // [rsp+9Ch] [rbp-Dh]
  const WCHAR *v32; // [rsp+A0h] [rbp-9h]
  int v33; // [rsp+A8h] [rbp-1h]
  int v34; // [rsp+ACh] [rbp+3h]

  v12 = -1LL;
  v14 = 2;
  v15 = *a10;
  if ( *a10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v32 = v15;
  v33 = v17;
  v34 = 0;
  v18 = *a9;
  if ( *a9 )
  {
    do
      ++v12;
    while ( v18[v12] );
    v14 = 2 * v12 + 2;
  }
  else
  {
    v18 = &pszStart;
  }
  v27 = a8;
  v25 = a7;
  v23 = a6;
  v21 = a5;
  v29 = v18;
  v30 = v14;
  v22 = 8LL;
  v31 = 0;
  v28 = 4LL;
  v26 = 4LL;
  v24 = 4LL;
  return sub_1800830C0(a1, a2, a3, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v20);
}
