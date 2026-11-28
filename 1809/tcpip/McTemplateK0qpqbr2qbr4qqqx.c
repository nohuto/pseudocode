/*
 * XREFs of McTemplateK0qpqbr2qbr4qqqx @ 0x1C00E2DEC
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qpqbr2qbr4qqqx(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12,
        char a13)
{
  int v14; // [rsp+30h] [rbp-C1h] BYREF
  _BYTE EventData[16]; // [rsp+40h] [rbp-B1h] BYREF
  int *v16; // [rsp+50h] [rbp-A1h]
  __int64 v17; // [rsp+58h] [rbp-99h]
  char *v18; // [rsp+60h] [rbp-91h]
  __int64 v19; // [rsp+68h] [rbp-89h]
  int *v20; // [rsp+70h] [rbp-81h]
  __int64 v21; // [rsp+78h] [rbp-79h]
  __int64 v22; // [rsp+80h] [rbp-71h]
  int v23; // [rsp+88h] [rbp-69h]
  int v24; // [rsp+8Ch] [rbp-65h]
  int *v25; // [rsp+90h] [rbp-61h]
  __int64 v26; // [rsp+98h] [rbp-59h]
  __int64 v27; // [rsp+A0h] [rbp-51h]
  int v28; // [rsp+A8h] [rbp-49h]
  int v29; // [rsp+ACh] [rbp-45h]
  int *v30; // [rsp+B0h] [rbp-41h]
  __int64 v31; // [rsp+B8h] [rbp-39h]
  char *v32; // [rsp+C0h] [rbp-31h]
  __int64 v33; // [rsp+C8h] [rbp-29h]
  char *v34; // [rsp+D0h] [rbp-21h]
  __int64 v35; // [rsp+D8h] [rbp-19h]
  char *v36; // [rsp+E0h] [rbp-11h]
  __int64 v37; // [rsp+E8h] [rbp-9h]
  int v38; // [rsp+128h] [rbp+37h] BYREF

  v38 = a4;
  v14 = -1073741634;
  v17 = 4LL;
  v16 = &v38;
  v19 = 8LL;
  v18 = &a5;
  v21 = 4LL;
  v20 = &a6;
  v22 = a7;
  v23 = a6;
  v25 = &a8;
  v27 = a9;
  v28 = a8;
  v30 = &v14;
  v32 = &a11;
  v34 = &a12;
  v36 = &a13;
  v24 = 0;
  v26 = 4LL;
  v29 = 0;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 8LL;
  return McGenEventWrite(a1, &TCPIP_AOAC_FAILFAST, a3, 0xBu, (EVENT_DATA_DESCRIPTOR *)EventData);
}
