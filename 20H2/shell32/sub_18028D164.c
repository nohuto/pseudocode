/*
 * XREFs of sub_18028D164 @ 0x18028D164
 * Callers:
 *     sub_1801243FC @ 0x1801243FC (sub_1801243FC.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18028D164(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // rcx
  int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  _BYTE v21[32]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v22; // [rsp+50h] [rbp-69h]
  __int64 v23; // [rsp+58h] [rbp-61h]
  __int64 v24; // [rsp+60h] [rbp-59h]
  __int64 v25; // [rsp+68h] [rbp-51h]
  const WCHAR *v26; // [rsp+70h] [rbp-49h]
  int v27; // [rsp+78h] [rbp-41h]
  int v28; // [rsp+7Ch] [rbp-3Dh]
  const WCHAR *v29; // [rsp+80h] [rbp-39h]
  int v30; // [rsp+88h] [rbp-31h]
  int v31; // [rsp+8Ch] [rbp-2Dh]
  __int64 v32; // [rsp+90h] [rbp-29h]
  __int64 v33; // [rsp+98h] [rbp-21h]
  __int64 v34; // [rsp+A0h] [rbp-19h]
  __int64 v35; // [rsp+A8h] [rbp-11h]

  v34 = a10;
  v32 = a9;
  v12 = -1LL;
  v35 = 4LL;
  v33 = 4LL;
  v15 = 2;
  v16 = *a8;
  if ( *a8 )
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
  v29 = v16;
  v30 = v18;
  v31 = 0;
  v19 = *a7;
  if ( *a7 )
  {
    do
      ++v12;
    while ( v19[v12] );
    v15 = 2 * v12 + 2;
  }
  else
  {
    v19 = &pszStart;
  }
  v24 = a6;
  v22 = a5;
  v26 = v19;
  v27 = v15;
  v23 = 8LL;
  v28 = 0;
  v25 = 4LL;
  return sub_1800830C0(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v21);
}
