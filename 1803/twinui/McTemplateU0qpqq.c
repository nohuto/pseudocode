/*
 * XREFs of McTemplateU0qpqq @ 0x180251C5C
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18024E460 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18024E630 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG McTemplateU0qpqq(_DWORD a1, const EVENT_DESCRIPTOR *a2, int a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-60h] BYREF
  int *v6; // [rsp+30h] [rbp-50h]
  __int64 v7; // [rsp+38h] [rbp-48h]
  __int64 *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  va_list v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  va_list v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v16 = va_arg(va1, _QWORD);
  v15 = a4;
  v14 = a3;
  v7 = 4LL;
  v6 = &v14;
  v9 = 8LL;
  v8 = &v15;
  v11 = 4LL;
  va_copy(v10, va);
  v13 = 4LL;
  va_copy(v12, va1);
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 5u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
