/*
 * XREFs of McTemplateK0pq @ 0x1C0133AF4
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     NdkpiArmCq @ 0x1C00B8AA0 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C00B8B80 (NdkpiCqNotificationCallback.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC3D0 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     NdkpiCloseCompletion @ 0x1C00C3330 (NdkpiCloseCompletion.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C013B6E8 (TcpHandleServerSideFastopenOption.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C050 (TcpProcessConnectCompleteLoopback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01BA330 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C01BA508 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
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
