/*
 * XREFs of McTemplateK0p_EtwWriteTransfer @ 0x1C0100D98
 * Callers:
 *     TcpTlProviderReleaseIndicationList @ 0x1C007D670 (TcpTlProviderReleaseIndicationList.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01047CC (TcpProcessConnectCompleteLoopback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C01AAED0 (TlRdmaProviderCloseNDKAdapter.c)
 *     NdkpiDisconnectEventCallback @ 0x1C01AD870 (NdkpiDisconnectEventCallback.c)
 *     NdkpiFlush @ 0x1C01ADA50 (NdkpiFlush.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0p_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
