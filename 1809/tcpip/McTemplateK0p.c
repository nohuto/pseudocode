/*
 * XREFs of McTemplateK0p @ 0x1C01362E0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C008EDE0 (TcpTlProviderReleaseIndicationList.c)
 *     NdkpiFlush @ 0x1C00DBC10 (NdkpiFlush.c)
 *     NdkpiDisconnectEventCallback @ 0x1C00DC340 (NdkpiDisconnectEventCallback.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C01B46C0 (TlRdmaProviderCloseNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0p(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 8;
  return McGenEventWrite(a1, a2, a3, 2u, (EVENT_DATA_DESCRIPTOR *)v5);
}
