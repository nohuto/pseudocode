/*
 * XREFs of McTemplateK0qxqqqbr4qqx @ 0x1C01B05C0
 * Callers:
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qxqqqbr4qqx(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12)
{
  int v13; // [rsp+30h] [rbp-B9h] BYREF
  int v14; // [rsp+38h] [rbp-B1h] BYREF
  int v15; // [rsp+40h] [rbp-A9h] BYREF
  _BYTE EventData[16]; // [rsp+50h] [rbp-99h] BYREF
  int *v17; // [rsp+60h] [rbp-89h]
  __int64 v18; // [rsp+68h] [rbp-81h]
  char *v19; // [rsp+70h] [rbp-79h]
  __int64 v20; // [rsp+78h] [rbp-71h]
  int *v21; // [rsp+80h] [rbp-69h]
  __int64 v22; // [rsp+88h] [rbp-61h]
  int *v23; // [rsp+90h] [rbp-59h]
  __int64 v24; // [rsp+98h] [rbp-51h]
  int *v25; // [rsp+A0h] [rbp-49h]
  __int64 v26; // [rsp+A8h] [rbp-41h]
  __int64 v27; // [rsp+B0h] [rbp-39h]
  __int64 v28; // [rsp+B8h] [rbp-31h]
  char *v29; // [rsp+C0h] [rbp-29h]
  __int64 v30; // [rsp+C8h] [rbp-21h]
  char *v31; // [rsp+D0h] [rbp-19h]
  __int64 v32; // [rsp+D8h] [rbp-11h]
  char *v33; // [rsp+E0h] [rbp-9h]
  __int64 v34; // [rsp+E8h] [rbp-1h]
  int v35; // [rsp+128h] [rbp+3Fh] BYREF

  v35 = a4;
  v18 = 4LL;
  v15 = 0;
  v17 = &v35;
  v14 = 0;
  v19 = &a5;
  v13 = 0;
  v21 = &v13;
  v23 = &v14;
  v25 = &v15;
  v29 = &a10;
  v31 = &a11;
  v33 = &a12;
  v27 = 0LL;
  v28 = 0LL;
  v20 = 8LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 8LL;
  return McGenEventWrite(
           a1,
           &IP_INTERFACE_SPEED_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
