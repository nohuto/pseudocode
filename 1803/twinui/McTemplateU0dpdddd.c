/*
 * XREFs of McTemplateU0dpdddd @ 0x18020FDB8
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18020F7B0 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG McTemplateU0dpdddd(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, ...)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-49h] BYREF
  int *v5; // [rsp+30h] [rbp-39h]
  __int64 v6; // [rsp+38h] [rbp-31h]
  va_list v7; // [rsp+40h] [rbp-29h]
  __int64 v8; // [rsp+48h] [rbp-21h]
  va_list v9; // [rsp+50h] [rbp-19h]
  __int64 v10; // [rsp+58h] [rbp-11h]
  va_list v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  va_list v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  va_list v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+C0h] [rbp+57h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v20; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v22; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v24; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  va_list va4; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  v17 = a3;
  v6 = 4LL;
  v5 = &v17;
  v8 = 8LL;
  va_copy(v7, va);
  v10 = 4LL;
  va_copy(v9, va1);
  v12 = 4LL;
  va_copy(v11, va2);
  va_copy(v13, va3);
  va_copy(v15, va4);
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 7u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
