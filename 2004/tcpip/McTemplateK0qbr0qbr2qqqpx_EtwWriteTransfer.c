/*
 * XREFs of McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B880 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000E700 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C000E88C (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000EAC0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C000EF20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0047540 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101784 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01019C4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0102174 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104438 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0104BBC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105308 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0106FC4 (TcpSystemAbortTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  __int64 v16; // [rsp+50h] [rbp-79h]
  int v17; // [rsp+58h] [rbp-71h]
  int v18; // [rsp+5Ch] [rbp-6Dh]
  int *v19; // [rsp+60h] [rbp-69h]
  __int64 v20; // [rsp+68h] [rbp-61h]
  __int64 v21; // [rsp+70h] [rbp-59h]
  int v22; // [rsp+78h] [rbp-51h]
  int v23; // [rsp+7Ch] [rbp-4Dh]
  char *v24; // [rsp+80h] [rbp-49h]
  __int64 v25; // [rsp+88h] [rbp-41h]
  char *v26; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+98h] [rbp-31h]
  char *v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  char *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  char *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+108h] [rbp+3Fh] BYREF

  v34 = a4;
  v17 = a4;
  v15 = 4LL;
  v14 = &v34;
  v16 = a5;
  v18 = 0;
  v19 = &a6;
  v21 = a7;
  v22 = a6;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v30 = &a11;
  v32 = &a12;
  v20 = 4LL;
  v23 = 0;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 8LL;
  v33 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)v13);
}
