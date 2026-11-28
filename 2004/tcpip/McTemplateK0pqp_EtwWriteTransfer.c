/*
 * XREFs of McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FD80C
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     NdkpiCloseConnector @ 0x1C01AB470 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01AB530 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01AB600 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01AB6C0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01AB780 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AB840 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AB900 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AB9C0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01ABA80 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C01AC250 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C01ADA00 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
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
