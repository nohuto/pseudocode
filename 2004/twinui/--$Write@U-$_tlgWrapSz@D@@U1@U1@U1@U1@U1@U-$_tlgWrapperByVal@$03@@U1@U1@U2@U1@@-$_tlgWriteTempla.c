/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33333AEBU?$_tlgWrapperByVal@$03@@3343@Z @ 0x18024294C
 * Callers:
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180007AEC (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        const char **a6,
        const char **a7,
        const char **a8,
        const char **a9,
        const char **a10,
        __int64 a11,
        const char **a12,
        const char **a13,
        __int64 a14,
        const char **a15)
{
  __int64 v16; // rdx
  const char *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const char *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const char *v23; // r8
  __int64 v24; // rax
  int v25; // eax
  const char *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  const char *v29; // r8
  __int64 v30; // rax
  int v31; // eax
  const char *v32; // r8
  __int64 v33; // rax
  int v34; // eax
  const char *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  const char *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // r8
  int v42; // edx
  _BYTE v44[32]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v45; // [rsp+50h] [rbp-B0h]
  int v46; // [rsp+58h] [rbp-A8h]
  int v47; // [rsp+5Ch] [rbp-A4h]
  const char *v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+6Ch] [rbp-94h]
  const char *v51; // [rsp+70h] [rbp-90h]
  int v52; // [rsp+78h] [rbp-88h]
  int v53; // [rsp+7Ch] [rbp-84h]
  const char *v54; // [rsp+80h] [rbp-80h]
  int v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h]
  const char *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  const char *v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  const char *v65; // [rsp+C0h] [rbp-40h]
  int v66; // [rsp+C8h] [rbp-38h]
  int v67; // [rsp+CCh] [rbp-34h]
  const char *v68; // [rsp+D0h] [rbp-30h]
  int v69; // [rsp+D8h] [rbp-28h]
  int v70; // [rsp+DCh] [rbp-24h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  const char *v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F8h] [rbp-8h]
  int v75; // [rsp+FCh] [rbp-4h]

  v16 = -1LL;
  v17 = *a15;
  if ( *a15 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v17 = &byte_18048A2C7;
    v19 = 1;
  }
  v74 = v19;
  v71 = a14;
  v73 = v17;
  v75 = 0;
  v72 = 4LL;
  v20 = *a13;
  if ( *a13 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v20 = &byte_18048A2C7;
    v22 = 1;
  }
  v69 = v22;
  v68 = v20;
  v70 = 0;
  v23 = *a12;
  if ( *a12 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = &byte_18048A2C7;
    v25 = 1;
  }
  v66 = v25;
  v63 = a11;
  v65 = v23;
  v67 = 0;
  v64 = 4LL;
  v26 = *a10;
  if ( *a10 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v26 = &byte_18048A2C7;
    v28 = 1;
  }
  v61 = v28;
  v60 = v26;
  v62 = 0;
  v29 = *a9;
  if ( *a9 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v29 = &byte_18048A2C7;
    v31 = 1;
  }
  v58 = v31;
  v57 = v29;
  v59 = 0;
  v32 = *a8;
  if ( *a8 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = &byte_18048A2C7;
    v34 = 1;
  }
  v55 = v34;
  v54 = v32;
  v56 = 0;
  v35 = *a7;
  if ( *a7 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = v36 + 1;
  }
  else
  {
    v35 = &byte_18048A2C7;
    v37 = 1;
  }
  v52 = v37;
  v51 = v35;
  v53 = 0;
  v38 = *a6;
  if ( *a6 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = &byte_18048A2C7;
    v40 = 1;
  }
  v49 = v40;
  v48 = v38;
  v50 = 0;
  v41 = *a5;
  if ( *a5 )
  {
    do
      ++v16;
    while ( v41[v16] );
    v42 = v16 + 1;
  }
  else
  {
    v41 = &byte_18048A2C7;
    v42 = 1;
  }
  v45 = v41;
  v46 = v42;
  v47 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)v44);
}
