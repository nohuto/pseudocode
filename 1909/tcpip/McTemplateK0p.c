/*
 * XREFs of McTemplateK0p @ 0x1C0138818
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0060760 (TcpTlProviderReleaseIndicationList.c)
 *     NdkpiFlush @ 0x1C00D1670 (NdkpiFlush.c)
 *     NdkpiDisconnectEventCallback @ 0x1C00D18C0 (NdkpiDisconnectEventCallback.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C050 (TcpProcessConnectCompleteLoopback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C01B7530 (TlRdmaProviderCloseNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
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
