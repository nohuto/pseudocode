/*
 * XREFs of McTemplateK0pp @ 0x1C01B4948
 * Callers:
 *     NdkpiReleaseLAM @ 0x1C00C1D40 (NdkpiReleaseLAM.c)
 *     NdkpiConnectEventCallback @ 0x1C00D03A0 (NdkpiConnectEventCallback.c)
 *     NdkpiCreateConnector @ 0x1C00D0450 (NdkpiCreateConnector.c)
 *     NdkpiCreatePd @ 0x1C00D8620 (NdkpiCreatePd.c)
 *     NdkpiCreateMw @ 0x1C01B6050 (NdkpiCreateMw.c)
 *     NdkpiDeregisterMr @ 0x1C01B65B0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01B6690 (NdkpiDisconnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG McTemplateK0pp(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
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
  v5 = 8;
  v6 = 0;
  va_copy(v7, va1);
  v8 = 8;
  v9 = 0;
  return McGenEventWrite(a1, a2, a3, 3u, (EVENT_DATA_DESCRIPTOR *)v4);
}
