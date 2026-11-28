/*
 * XREFs of McTemplateK0ppq @ 0x1C001C048
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C001C6D4 (Etw_UcxControllerRundown.c)
 *     Etw_UcxEndpointRundown @ 0x1C001D01C (Etw_UcxEndpointRundown.c)
 *     Etw_UcxControllerStateMachineEvent @ 0x1C001D340 (Etw_UcxControllerStateMachineEvent.c)
 *     Etw_UcxEndpointStateMachineEvent @ 0x1C001D830 (Etw_UcxEndpointStateMachineEvent.c)
 * Callees:
 *     McGenEventWrite @ 0x1C001BB34 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 */

ULONG McTemplateK0ppq(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  EVENT_DATA_DESCRIPTOR EventData; // [rsp+30h] [rbp-50h] BYREF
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
  return McGenEventWrite(a1, a2, a3, 4u, &EventData);
}
