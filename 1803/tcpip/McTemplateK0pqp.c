/*
 * XREFs of McTemplateK0pqp @ 0x1C00EE69C
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     NdkpiCloseConnector @ 0x1C019BAB0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C019BB70 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C019BC40 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C019BD00 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C019BDC0 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C019BE80 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C019BF40 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C019C000 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C019C0C0 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C019CC20 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C019ED30 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pqp(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 8LL;
  return McGenEventWriteKM(a1, a2, a3, 4u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
