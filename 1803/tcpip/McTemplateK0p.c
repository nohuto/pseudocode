/*
 * XREFs of McTemplateK0p @ 0x1C00F118C
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0072FD0 (TcpTlProviderReleaseIndicationList.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C019A380 (TlRdmaProviderCloseNDKAdapter.c)
 *     NdkpiDisconnectEventCallback @ 0x1C019D710 (NdkpiDisconnectEventCallback.c)
 *     NdkpiFlush @ 0x1C019D900 (NdkpiFlush.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0p(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWriteKM(a1, a2, a3, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
