/*
 * XREFs of McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpDisconnectTcbComplete @ 0x1C0050804 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C00658A0 (TcpKeepAliveTimeout.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C01399D4 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0139C18 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C013A2C4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013A50C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C013C518 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013CCB0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013E804 (TcpSystemAbortTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qbr0qbr2qqqpx(
        struct _MCGEN_TRACE_CONTEXT *a1,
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
  _BYTE EventData[16]; // [rsp+30h] [rbp-99h] BYREF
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
  return McGenEventWrite(a1, a2, a3, 0xAu, (EVENT_DATA_DESCRIPTOR *)EventData);
}
