/*
 * XREFs of McTemplateK0qbqbqqqp @ 0x1C00F1FD8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005D300 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C006A1C8 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C006B2FC (TcpAbortTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     TcpAbortLoopbackTcb @ 0x1C00F22C0 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00F24D0 (TcpAbortTcbComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00F3040 (TcpCloseLoopbackTcb.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C00F34A4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00F36D0 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C00F5E74 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qbqbqqqp(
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
        char a11)
{
  _BYTE v12[16]; // [rsp+30h] [rbp-81h] BYREF
  int *v13; // [rsp+40h] [rbp-71h]
  __int64 v14; // [rsp+48h] [rbp-69h]
  __int64 v15; // [rsp+50h] [rbp-61h]
  int v16; // [rsp+58h] [rbp-59h]
  int v17; // [rsp+5Ch] [rbp-55h]
  int *v18; // [rsp+60h] [rbp-51h]
  __int64 v19; // [rsp+68h] [rbp-49h]
  __int64 v20; // [rsp+70h] [rbp-41h]
  int v21; // [rsp+78h] [rbp-39h]
  int v22; // [rsp+7Ch] [rbp-35h]
  char *v23; // [rsp+80h] [rbp-31h]
  __int64 v24; // [rsp+88h] [rbp-29h]
  char *v25; // [rsp+90h] [rbp-21h]
  __int64 v26; // [rsp+98h] [rbp-19h]
  char *v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+A8h] [rbp-9h]
  char *v29; // [rsp+B0h] [rbp-1h]
  __int64 v30; // [rsp+B8h] [rbp+7h]
  int v31; // [rsp+F8h] [rbp+47h] BYREF

  v31 = a4;
  v16 = a4;
  v14 = 4LL;
  v13 = &v31;
  v15 = a5;
  v17 = 0;
  v18 = &a6;
  v20 = a7;
  v21 = a6;
  v23 = &a8;
  v25 = &a9;
  v27 = &a10;
  v29 = &a11;
  v19 = 4LL;
  v22 = 0;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 8LL;
  return McGenEventWriteKM(a1, a2, a3, 9u, (_EVENT_DATA_DESCRIPTOR *)v12);
}
