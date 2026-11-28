/*
 * XREFs of McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3D30
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0018890 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C004FB10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0065A90 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006FB10 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00997E0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01023EC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C4A0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01104D4 (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0phqp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v5; // [rsp+40h] [rbp-11h]
  __int64 v6; // [rsp+48h] [rbp-9h]
  va_list v7; // [rsp+50h] [rbp-1h]
  __int64 v8; // [rsp+58h] [rbp+7h]
  va_list v9; // [rsp+60h] [rbp+Fh]
  __int64 v10; // [rsp+68h] [rbp+17h]
  va_list v11; // [rsp+70h] [rbp+1Fh]
  __int64 v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v15; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v17; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 2LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  v10 = 4LL;
  v12 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v4);
}
