/*
 * XREFs of McTemplateK0qqqqqqqqqbr7qq @ 0x1C01B1B4C
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C01B1374 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqqqqqqqqbr7qq(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        char a14,
        char a15)
{
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  int *v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  char *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  char *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  char *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  char *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  char *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  char *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+148h] [rbp+48h] BYREF

  v43 = a4;
  v19 = 4LL;
  v16 = 0;
  v18 = &v43;
  v38 = 0;
  v20 = &v16;
  v21 = 4LL;
  v22 = &a6;
  v23 = 4LL;
  v24 = &a7;
  v26 = &a8;
  v28 = &a9;
  v30 = &a10;
  v32 = &a11;
  v34 = &a12;
  v36 = a13;
  v37 = a11;
  v39 = &a14;
  v41 = &a15;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v40 = 4LL;
  v42 = 4LL;
  return McGenEventWrite(
           a1,
           &TCPIP_PLUMB_WAKE_PATTERN_INTERFACE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xDu,
           (EVENT_DATA_DESCRIPTOR *)EventData);
}
