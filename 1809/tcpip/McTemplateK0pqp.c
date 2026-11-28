/*
 * XREFs of McTemplateK0pqp @ 0x1C0133E78
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     NdkpiCreateMr @ 0x1C00CC500 (NdkpiCreateMr.c)
 *     NdkpiCloseMr @ 0x1C00CEC70 (NdkpiCloseMr.c)
 *     NdkpiCloseCq @ 0x1C00D72B0 (NdkpiCloseCq.c)
 *     NdkpiCloseConnector @ 0x1C00D9B40 (NdkpiCloseConnector.c)
 *     NdkpiClosePd @ 0x1C00D9BD0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C00D9C60 (NdkpiCloseQp.c)
 *     NdkpiCloseListener @ 0x1C01B5A30 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1C01B5AF0 (NdkpiCloseMw.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01B5BB0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01B5C70 (NdkpiCloseSrq.c)
 *     NdkpiResizeCq @ 0x1C01B6F60 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG McTemplateK0pqp(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-50h] BYREF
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
  return McGenEventWrite(a1, a2, a3, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
