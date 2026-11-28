/*
 * XREFs of McTemplateK0pqqqqqqqsssz @ 0x1C001DDF8
 * Callers:
 *     Controller_EvtDestroyCallback @ 0x1C0011C90 (Controller_EvtDestroyCallback.c)
 *     Etw_UcxControllerRundown @ 0x1C001E234 (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerCreate @ 0x1C001ED1C (Etw_UcxControllerCreate.c)
 * Callees:
 *     McGenEventWrite @ 0x1C001D694 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 */

ULONG McTemplateK0pqqqqqqqsssz(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  __int64 v4; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  const char *v8; // r8
  const char *v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  const char *v12; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // r8d
  PMCGEN_TRACE_CONTEXT v16; // rax
  EVENT_DATA_DESCRIPTOR EventData; // [rsp+30h] [rbp-D0h] BYREF
  va_list v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  va_list v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  va_list v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  va_list v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  va_list v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  va_list v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  va_list v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  va_list v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  const char *v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  const char *v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  const char *v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  PMCGEN_TRACE_CONTEXT v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  __int64 v47; // [rsp+138h] [rbp+38h] BYREF
  va_list va; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h] BYREF
  va_list va1; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h] BYREF
  va_list va2; // [rsp+148h] [rbp+48h]
  __int64 v53; // [rsp+150h] [rbp+50h] BYREF
  va_list va3; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h] BYREF
  va_list va4; // [rsp+158h] [rbp+58h]
  __int64 v57; // [rsp+160h] [rbp+60h] BYREF
  va_list va5; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h] BYREF
  va_list va6; // [rsp+168h] [rbp+68h]
  __int64 v61; // [rsp+170h] [rbp+70h] BYREF
  va_list va7; // [rsp+170h] [rbp+70h]
  const char *v63; // [rsp+178h] [rbp+78h]
  const char *v64; // [rsp+180h] [rbp+80h]
  const char *v65; // [rsp+188h] [rbp+88h]
  PMCGEN_TRACE_CONTEXT Context; // [rsp+190h] [rbp+90h]
  va_list va8; // [rsp+198h] [rbp+98h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v47 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v49 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v51 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v53 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v55 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v57 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v59 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v61 = va_arg(va8, _QWORD);
  v63 = va_arg(va8, const char *);
  v64 = va_arg(va8, const char *);
  v65 = va_arg(va8, const char *);
  Context = va_arg(va8, PMCGEN_TRACE_CONTEXT);
  va_copy(v19, va);
  v20 = 8LL;
  va_copy(v21, va1);
  v22 = 4LL;
  va_copy(v23, va2);
  v4 = -1LL;
  v24 = 4LL;
  va_copy(v25, va3);
  va_copy(v27, va4);
  va_copy(v29, va5);
  va_copy(v31, va6);
  va_copy(v33, va7);
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  if ( v63 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v63[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5;
  }
  v36 = v7;
  v8 = "NULL";
  v37 = 0;
  v9 = "NULL";
  if ( v63 )
    v9 = v63;
  v35 = v9;
  if ( v64 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v64[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v39 = v11;
  v12 = "NULL";
  if ( v64 )
    v12 = v64;
  v40 = 0;
  v38 = v12;
  if ( v65 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v65[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v42 = v14;
  v43 = 0;
  if ( v65 )
    v8 = v65;
  v41 = v8;
  if ( Context )
  {
    do
      ++v4;
    while ( *((_WORD *)&Context->RegistrationHandle + v4) );
    v15 = 2 * v4 + 2;
  }
  else
  {
    v15 = 10;
  }
  v45 = v15;
  v16 = (PMCGEN_TRACE_CONTEXT)L"NULL";
  v46 = 0;
  if ( Context )
    v16 = Context;
  v44 = v16;
  return McGenEventWrite(Context, a2, a3, 0xDu, &EventData);
}
