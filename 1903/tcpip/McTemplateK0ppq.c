/*
 * XREFs of McTemplateK0ppq @ 0x1C0151FE0
 * Callers:
 *     RawReceiveDatagrams @ 0x1C003BB2C (RawReceiveDatagrams.c)
 *     NdkpiReceive @ 0x1C00B6D90 (NdkpiReceive.c)
 *     NdkpiFastRegister @ 0x1C00B6E30 (NdkpiFastRegister.c)
 *     NdkpiSendAndInvalidate @ 0x1C00B6F10 (NdkpiSendAndInvalidate.c)
 *     NdkpiSend @ 0x1C00B6FE0 (NdkpiSend.c)
 *     NdkpiRead @ 0x1C00B70A0 (NdkpiRead.c)
 *     NdkpiWrite @ 0x1C00B7470 (NdkpiWrite.c)
 *     IppLogPacketDiscard @ 0x1C01884E8 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C01B8E30 (NdkpiBind.c)
 *     NdkpiInvalidate @ 0x1C01BA1E0 (NdkpiInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C01BA900 (NdkpiSrqReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG McTemplateK0ppq(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  return McGenEventWrite(a1, a2, a3, 4u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
