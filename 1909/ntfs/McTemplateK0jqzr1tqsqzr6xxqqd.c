/*
 * XREFs of McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C0042AF0
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01E5EDC (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B174 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0jqzr1tqsqzr6xxqqd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        struct _MCGEN_TRACE_CONTEXT *a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16)
{
  struct _MCGEN_TRACE_CONTEXT *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _BYTE EventData[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+6Ch] [rbp-94h]
  char *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  char *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  struct _MCGEN_TRACE_CONTEXT *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  char *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  char *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]

  v16 = a9;
  v23 = &a5;
  v25 = a6;
  v21 = a4;
  v26 = 2 * a5;
  v28 = &a7;
  v30 = &a8;
  v22 = 16LL;
  v24 = 4LL;
  v27 = 0;
  v29 = 4LL;
  v31 = 4LL;
  if ( a9 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( *((_BYTE *)&a9->RegistrationHandle + v17) );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5;
  }
  v33 = v18;
  v34 = 0;
  v35 = &a10;
  v37 = a11;
  if ( !a9 )
    v16 = (struct _MCGEN_TRACE_CONTEXT *)&Context;
  v32 = v16;
  v38 = 2 * a10;
  v40 = &a12;
  v42 = &a13;
  v44 = &a14;
  v46 = &a15;
  v48 = &a16;
  v36 = 4LL;
  v39 = 0;
  v41 = 8LL;
  v43 = 8LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  return McGenEventWrite(v16, &NTFS_BAD_CLUSTER_HOT_FIX, 0LL, 0xEu, (EVENT_DATA_DESCRIPTOR *)EventData);
}
