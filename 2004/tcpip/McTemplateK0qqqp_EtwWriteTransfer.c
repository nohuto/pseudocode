/*
 * XREFs of McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C002F1B8 (TcpAcceptFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C010296C (TcpDisconnectLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0103BD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqp_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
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
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_TCB_STATE_CHANGE, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
