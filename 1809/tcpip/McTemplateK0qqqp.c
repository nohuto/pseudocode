/*
 * XREFs of McTemplateK0qqqp @ 0x1C0137354
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013878C (TcpDisconnectLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqqp(
        struct _MCGEN_TRACE_CONTEXT *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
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
  return McGenEventWrite(a1, &TCP_TCB_STATE_CHANGE, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
