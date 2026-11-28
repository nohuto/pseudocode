/*
 * XREFs of McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FE070
 * Callers:
 *     TcpDisconnectTcb @ 0x1C000E498 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpIoControlTcb @ 0x1C006BDF0 (TcpIoControlTcb.c)
 *     NdkpiCloseConnector @ 0x1C01AC260 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01AC320 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01AC3F0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01AC4B0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01AC570 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AC630 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AC6F0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AC7B0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01AC870 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C01AD040 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C01AE7F0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v6 = &v12;
  v9 = 4LL;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
