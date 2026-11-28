/*
 * XREFs of sub_180526308 @ 0x180526308
 * Callers:
 *     sub_180526728 @ 0x180526728 (sub_180526728.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051AD80 @ 0x18051AD80 (sub_18051AD80.c)
 */

ULONG __fastcall sub_180526308(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8)
{
  __int64 v10; // rcx
  int v12; // r9d
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // r8d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  _BYTE v21[32]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-29h]
  __int64 v23; // [rsp+58h] [rbp-21h]
  const WCHAR *v24; // [rsp+60h] [rbp-19h]
  int v25; // [rsp+68h] [rbp-11h]
  int v26; // [rsp+6Ch] [rbp-Dh]
  const WCHAR *v27; // [rsp+70h] [rbp-9h]
  int v28; // [rsp+78h] [rbp-1h]
  int v29; // [rsp+7Ch] [rbp+3h]
  const WCHAR *v30; // [rsp+80h] [rbp+7h]
  int v31; // [rsp+88h] [rbp+Fh]
  int v32; // [rsp+8Ch] [rbp+13h]

  v10 = -1LL;
  v12 = 2;
  v13 = *a8;
  if ( *a8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v30 = v13;
  v31 = v15;
  v32 = 0;
  v16 = *a7;
  if ( *a7 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszStart;
    v18 = 2;
  }
  v27 = v16;
  v28 = v18;
  v29 = 0;
  v19 = *a6;
  if ( *a6 )
  {
    do
      ++v10;
    while ( v19[v10] );
    v12 = 2 * v10 + 2;
  }
  else
  {
    v19 = &pszStart;
  }
  v22 = a5;
  v24 = v19;
  v25 = v12;
  v26 = 0;
  v23 = 4LL;
  return sub_18051AD80(a1, a2, a3, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v21);
}
