/*
 * XREFs of sub_18000152C @ 0x18000152C
 * Callers:
 *     sub_1801244E4 @ 0x1801244E4 (sub_1801244E4.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000152C(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9)
{
  __int64 v11; // rcx
  int v14; // r9d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  const WCHAR *v18; // rdx
  _BYTE v20[32]; // [rsp+30h] [rbp-71h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h]
  __int64 v22; // [rsp+58h] [rbp-49h]
  __int64 v23; // [rsp+60h] [rbp-41h]
  __int64 v24; // [rsp+68h] [rbp-39h]
  const WCHAR *v25; // [rsp+70h] [rbp-31h]
  int v26; // [rsp+78h] [rbp-29h]
  int v27; // [rsp+7Ch] [rbp-25h]
  const WCHAR *v28; // [rsp+80h] [rbp-21h]
  int v29; // [rsp+88h] [rbp-19h]
  int v30; // [rsp+8Ch] [rbp-15h]
  __int64 v31; // [rsp+90h] [rbp-11h]
  __int64 v32; // [rsp+98h] [rbp-9h]

  v31 = a9;
  v11 = -1LL;
  v32 = 1LL;
  v14 = 2;
  v15 = *a8;
  if ( *a8 )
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
  v28 = v15;
  v29 = v17;
  v30 = 0;
  v18 = *a7;
  if ( *a7 )
  {
    do
      ++v11;
    while ( v18[v11] );
    v14 = 2 * v11 + 2;
  }
  else
  {
    v18 = &pszStart;
  }
  v23 = a6;
  v21 = a5;
  v25 = v18;
  v26 = v14;
  v27 = 0;
  v24 = 4LL;
  v22 = 8LL;
  return sub_1800830C0(a1, a2, a3, a4, 7u, (PEVENT_DATA_DESCRIPTOR)v20);
}
