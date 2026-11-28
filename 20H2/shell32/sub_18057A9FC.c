/*
 * XREFs of sub_18057A9FC @ 0x18057A9FC
 * Callers:
 *     sub_18057B910 @ 0x18057B910 (sub_18057B910.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18057A9FC(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  _BYTE v16[32]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v17; // [rsp+50h] [rbp-59h]
  __int64 v18; // [rsp+58h] [rbp-51h]
  __int64 v19; // [rsp+60h] [rbp-49h]
  __int64 v20; // [rsp+68h] [rbp-41h]
  const WCHAR *v21; // [rsp+70h] [rbp-39h]
  int v22; // [rsp+78h] [rbp-31h]
  int v23; // [rsp+7Ch] [rbp-2Dh]
  __int64 v24; // [rsp+80h] [rbp-29h]
  __int64 v25; // [rsp+88h] [rbp-21h]
  __int64 v26; // [rsp+90h] [rbp-19h]
  __int64 v27; // [rsp+98h] [rbp-11h]
  __int64 v28; // [rsp+A0h] [rbp-9h]
  __int64 v29; // [rsp+A8h] [rbp-1h]

  v28 = a10;
  v26 = a9;
  v24 = a8;
  v29 = 4LL;
  v27 = 4LL;
  v25 = 4LL;
  v12 = *a7;
  if ( *a7 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v19 = a6;
  v21 = v12;
  v17 = a5;
  v22 = v14;
  v18 = 8LL;
  v23 = 0;
  v20 = 4LL;
  return sub_1800830C0(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v16);
}
