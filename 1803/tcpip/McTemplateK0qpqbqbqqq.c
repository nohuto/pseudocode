/*
 * XREFs of McTemplateK0qpqbqbqqq @ 0x1C00EF0A8
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qpqbqbqqq(
        REGHANDLE *a1,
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
        char a12)
{
  int v13; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-99h] BYREF
  int *v15; // [rsp+50h] [rbp-89h]
  __int64 v16; // [rsp+58h] [rbp-81h]
  char *v17; // [rsp+60h] [rbp-79h]
  __int64 v18; // [rsp+68h] [rbp-71h]
  int *v19; // [rsp+70h] [rbp-69h]
  __int64 v20; // [rsp+78h] [rbp-61h]
  __int64 v21; // [rsp+80h] [rbp-59h]
  int v22; // [rsp+88h] [rbp-51h]
  int v23; // [rsp+8Ch] [rbp-4Dh]
  int *v24; // [rsp+90h] [rbp-49h]
  __int64 v25; // [rsp+98h] [rbp-41h]
  __int64 v26; // [rsp+A0h] [rbp-39h]
  int v27; // [rsp+A8h] [rbp-31h]
  int v28; // [rsp+ACh] [rbp-2Dh]
  int *v29; // [rsp+B0h] [rbp-29h]
  __int64 v30; // [rsp+B8h] [rbp-21h]
  char *v31; // [rsp+C0h] [rbp-19h]
  __int64 v32; // [rsp+C8h] [rbp-11h]
  char *v33; // [rsp+D0h] [rbp-9h]
  __int64 v34; // [rsp+D8h] [rbp-1h]
  int v35; // [rsp+118h] [rbp+3Fh] BYREF

  v35 = a4;
  v13 = -1073741634;
  v23 = 0;
  v15 = &v35;
  v17 = &a5;
  v19 = &a6;
  v21 = a7;
  v22 = a6;
  v24 = &a8;
  v26 = a9;
  v27 = a8;
  v29 = &v13;
  v31 = &a11;
  v33 = &a12;
  v28 = 0;
  v16 = 4LL;
  v18 = 8LL;
  v20 = 4LL;
  v25 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  return McGenEventWriteKM(a1, &TCPIP_AOAC_FAILFAST, a3, 0xAu, (_EVENT_DATA_DESCRIPTOR *)v14);
}
