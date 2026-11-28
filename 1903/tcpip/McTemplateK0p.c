/*
 * XREFs of McTemplateK0p @ 0x1C0138E88
 * Callers:
 *     TcpTlProviderReleaseIndicationList @ 0x1C003BA60 (TcpTlProviderReleaseIndicationList.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     NdkpiFlush @ 0x1C00CED20 (NdkpiFlush.c)
 *     NdkpiDisconnectEventCallback @ 0x1C00CEF70 (NdkpiDisconnectEventCallback.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C6C0 (TcpProcessConnectCompleteLoopback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C01B7A70 (TlRdmaProviderCloseNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG McTemplateK0p(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWrite(a1, a2, a3, 2u, (EVENT_DATA_DESCRIPTOR *)v4);
}
