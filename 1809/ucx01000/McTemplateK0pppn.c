/*
 * XREFs of McTemplateK0pppn @ 0x1C001BBD4
 * Callers:
 *     Etw_UcxEndpointRundown @ 0x1C001D01C (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointCreate @ 0x1C001D738 (Etw_UcxEndpointCreate.c)
 *     Etw_UcxEndpointDelete @ 0x1C001D788 (Etw_UcxEndpointDelete.c)
 * Callees:
 *     McGenEventWrite @ 0x1C001BB34 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 */

ULONG McTemplateK0pppn(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  EVENT_DATA_DESCRIPTOR EventData; // [rsp+30h] [rbp-29h] BYREF
  va_list v5; // [rsp+40h] [rbp-19h]
  __int64 v6; // [rsp+48h] [rbp-11h]
  va_list v7; // [rsp+50h] [rbp-9h]
  __int64 v8; // [rsp+58h] [rbp-1h]
  va_list v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  __int64 v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  __int64 v13; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v15; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v17; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v19; // [rsp+D0h] [rbp+77h]
  __int64 v20; // [rsp+D8h] [rbp+7Fh]
  va_list va3; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, _QWORD);
  v20 = va_arg(va3, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v11 = v20;
  v10 = 8LL;
  v12 = 7LL;
  return McGenEventWrite(a1, a2, a3, 5u, &EventData);
}
