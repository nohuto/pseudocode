/*
 * XREFs of McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C004FEB8
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014EF90 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B174 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0jqzr1tqsqzr6qqxxqqd(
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
        char a16,
        char a17,
        char a18)
{
  struct _MCGEN_TRACE_CONTEXT *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  _BYTE EventData[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  int *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ch] [rbp-94h]
  char *v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  char *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  struct _MCGEN_TRACE_CONTEXT *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  int *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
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
  char *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]

  v18 = a9;
  v25 = &a5;
  v27 = a6;
  v23 = a4;
  v28 = 2 * a5;
  v30 = &a7;
  v32 = &a8;
  v24 = 16LL;
  v26 = 4LL;
  v29 = 0;
  v31 = 4LL;
  v33 = 4LL;
  if ( a9 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( *((_BYTE *)&a9->RegistrationHandle + v19) );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5;
  }
  v35 = v20;
  v36 = 0;
  v37 = &a10;
  v39 = a11;
  if ( !a9 )
    v18 = (struct _MCGEN_TRACE_CONTEXT *)&Context;
  v34 = v18;
  v40 = 2 * a10;
  v42 = &a12;
  v44 = &a13;
  v46 = &a14;
  v48 = &a15;
  v50 = &a16;
  v52 = &a17;
  v54 = &a18;
  v38 = 4LL;
  v41 = 0;
  v43 = 4LL;
  v45 = 4LL;
  v47 = 8LL;
  v49 = 8LL;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  return McGenEventWrite(v18, &NTFS_READ_WRITE_FAILURE, 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
