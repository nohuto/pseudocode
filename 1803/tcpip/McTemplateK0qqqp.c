/*
 * XREFs of McTemplateK0qqqp @ 0x1C00F211C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C00F4120 (TcpDisconnectLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qqqp(REGHANDLE *a1, __int64 a2, const GUID *a3, int a4, char a5, char a6, char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v14 = 4LL;
  v13 = &a6;
  v15 = &a7;
  v16 = 8LL;
  return McGenEventWriteKM(a1, &TCP_TCB_STATE_CHANGE, a3, 5u, (_EVENT_DATA_DESCRIPTOR *)v8);
}
