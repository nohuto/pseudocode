/*
 * XREFs of McTemplateK0pq @ 0x1C01317D4
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 *     NdkpiArmCq @ 0x1C00C1C60 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C00C1CD0 (NdkpiCqNotificationCallback.c)
 *     NdkpiCloseCompletion @ 0x1C00CDB60 (NdkpiCloseCompletion.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0139448 (TcpHandleServerSideFastopenOption.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01B7050 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C01B721C (ndkpiCloseCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG McTemplateK0pq(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWrite(a1, a2, a3, 3u, (EVENT_DATA_DESCRIPTOR *)v4);
}
