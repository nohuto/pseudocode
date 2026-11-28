/*
 * XREFs of McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C00505A0
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002D79C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0jqzr1txqsqzr7qqxxxqd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        struct _MCGEN_TRACE_CONTEXT *a10,
        int a11,
        __int64 a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19)
{
  struct _MCGEN_TRACE_CONTEXT *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  _BYTE EventData[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  int *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+6Ch] [rbp-94h]
  char *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  char *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  char *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  struct _MCGEN_TRACE_CONTEXT *v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+ACh] [rbp-54h]
  int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  char *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  char *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  char *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  char *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  char *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  char *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  char *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]

  v19 = a10;
  v26 = &a5;
  v28 = a6;
  v24 = a4;
  v29 = 2 * a5;
  v31 = &a7;
  v33 = &a8;
  v35 = &a9;
  v25 = 16LL;
  v27 = 4LL;
  v30 = 0;
  v32 = 4LL;
  v34 = 8LL;
  v36 = 4LL;
  if ( a10 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( *((_BYTE *)&a10->RegistrationHandle + v20) );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5;
  }
  v38 = v21;
  v39 = 0;
  v40 = &a11;
  v42 = a12;
  if ( !a10 )
    v19 = (struct _MCGEN_TRACE_CONTEXT *)&Context;
  v37 = v19;
  v43 = 2 * a11;
  v45 = &a13;
  v47 = &a14;
  v49 = &a15;
  v51 = &a16;
  v53 = &a17;
  v55 = &a18;
  v57 = &a19;
  v41 = 4LL;
  v44 = 0;
  v46 = 4LL;
  v48 = 4LL;
  v50 = 8LL;
  v52 = 8LL;
  v54 = 8LL;
  v56 = 4LL;
  v58 = 4LL;
  return McGenEventWrite(v19, &NTFS_HIGH_IO_LATENCY, 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
