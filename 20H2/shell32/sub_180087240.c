/*
 * XREFs of sub_180087240 @ 0x180087240
 * Callers:
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180087240(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const WCHAR **a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v19; // rcx
  int v20; // r8d
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // r9d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  const WCHAR *v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  const WCHAR *v30; // rdx
  _BYTE v32[32]; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-B0h]
  int v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+5Ch] [rbp-A4h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  const WCHAR *v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  const WCHAR *v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  const WCHAR *v54; // [rsp+E0h] [rbp-20h]
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]
  __int64 v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+F8h] [rbp-8h]
  __int64 v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  __int64 v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]

  v61 = a17;
  v59 = a16;
  v19 = -1LL;
  v20 = 2;
  v57 = a15;
  v62 = 8LL;
  v60 = 4LL;
  v58 = 4LL;
  v21 = *a14;
  if ( *a14 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
    v23 = 2;
  }
  v52 = a13;
  v54 = v21;
  v55 = v23;
  v56 = 0;
  v24 = *a12;
  v53 = 4LL;
  if ( v24 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v47 = a11;
  v45 = a10;
  v43 = a9;
  v49 = v24;
  v50 = v26;
  v51 = 0;
  v27 = *a8;
  v48 = 4LL;
  v46 = 4LL;
  v44 = 8LL;
  if ( v27 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v27 = &pszStart;
    v29 = 2;
  }
  v38 = a7;
  v36 = a6;
  v40 = v27;
  v41 = v29;
  v42 = 0;
  v30 = *a5;
  v39 = 8LL;
  v37 = 8LL;
  if ( v30 )
  {
    do
      ++v19;
    while ( v30[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v30 = &pszStart;
  }
  v33 = v30;
  v34 = v20;
  v35 = 0;
  return sub_1800830C0(a1, a2, 0LL, 0LL, 0xFu, (PEVENT_DATA_DESCRIPTOR)v32);
}
