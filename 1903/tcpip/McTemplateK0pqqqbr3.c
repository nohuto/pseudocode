/*
 * XREFs of McTemplateK0pqqqbr3 @ 0x1C01B8B1C
 * Callers:
 *     NdkpiGetLocalAddress @ 0x1C00D1410 (NdkpiGetLocalAddress.c)
 *     NdkpiGetListenerLocalAddress @ 0x1C01B9D90 (NdkpiGetListenerLocalAddress.c)
 *     NdkpiGetPeerAddress @ 0x1C01B9F30 (NdkpiGetPeerAddress.c)
 *     NdkpiGetSharedEndpointLocalAddress @ 0x1C01BA0E0 (NdkpiGetSharedEndpointLocalAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqqqbr3(struct _MCGEN_TRACE_CONTEXT *a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v5; // [rsp+40h] [rbp-29h]
  __int64 v6; // [rsp+48h] [rbp-21h]
  va_list v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  va_list v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  __int64 v16; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v18; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  __int64 v24; // [rsp+E8h] [rbp+7Fh]
  va_list va4; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v22 = va_arg(va4, _QWORD);
  v24 = va_arg(va4, _QWORD);
  v6 = 8LL;
  v15 = 0;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  v10 = 4LL;
  va_copy(v9, va2);
  va_copy(v11, va3);
  v13 = v24;
  v14 = v22;
  v12 = 4LL;
  return McGenEventWrite(a1, &NDKPI_GET_SOCKADDR, a3, 6u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
