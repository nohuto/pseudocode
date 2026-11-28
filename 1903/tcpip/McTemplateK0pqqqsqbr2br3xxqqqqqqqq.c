/*
 * XREFs of McTemplateK0pqqqsqbr2br3xxqqqqqqqq @ 0x1C017F270
 * Callers:
 *     IppLogRouteChangeEvents @ 0x1C017D3D0 (IppLogRouteChangeEvents.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqqqsqbr2br3xxqqqqqqqq(
        PMCGEN_TRACE_CONTEXT Context,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        const char *a8,
        char a9,
        __int64 a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        ...)
{
  const char *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  _BYTE EventData[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  char *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  int *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  const char *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  char *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+BCh] [rbp-44h]
  char *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  char *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  char *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  char *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  va_list v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  va_list v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  va_list v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  va_list v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  __int64 v62; // [rsp+198h] [rbp+98h] BYREF
  __int64 v63; // [rsp+208h] [rbp+108h] BYREF
  va_list va; // [rsp+208h] [rbp+108h]
  __int64 v65; // [rsp+210h] [rbp+110h] BYREF
  va_list va1; // [rsp+210h] [rbp+110h]
  __int64 v67; // [rsp+218h] [rbp+118h] BYREF
  va_list va2; // [rsp+218h] [rbp+118h]
  va_list va3; // [rsp+220h] [rbp+120h] BYREF

  va_start(va3, a17);
  va_start(va2, a17);
  va_start(va1, a17);
  va_start(va, a17);
  v63 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v65 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v67 = va_arg(va3, _QWORD);
  v62 = a4;
  v24 = 8LL;
  v23 = &v62;
  v18 = a8;
  v25 = &a5;
  v26 = 4LL;
  v27 = &a6;
  v29 = &a7;
  v28 = 4LL;
  v30 = 4LL;
  if ( a8 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( a8[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5;
  }
  v32 = v20;
  v33 = 0;
  v34 = &a9;
  v36 = a10;
  if ( !a8 )
    v18 = "NULL";
  v37 = a6;
  v39 = a11;
  v40 = a7;
  v42 = &a12;
  v44 = &a13;
  v46 = &a14;
  v48 = &a15;
  v50 = &a16;
  v52 = &a17;
  va_copy(v54, va);
  va_copy(v56, va1);
  va_copy(v58, va2);
  va_copy(v60, va3);
  v31 = v18;
  v38 = 0;
  v41 = 0;
  v35 = 4LL;
  v43 = 8LL;
  v45 = 8LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  v57 = 4LL;
  v59 = 4LL;
  v61 = 4LL;
  return McGenEventWrite(Context, a2, &MICROSOFT_TCPIP_PROVIDER, 0x13u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
