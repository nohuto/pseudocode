/*
 * XREFs of McTemplateU0zxxqqq @ 0x18006A5C4
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800698C0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18003C18C (McGenEventWriteUM.c)
 */

ULONG McTemplateU0zxxqqq(__int64 a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rax
  int v4; // ecx
  _BYTE v6[16]; // [rsp+20h] [rbp-49h] BYREF
  const wchar_t *v7; // [rsp+30h] [rbp-39h]
  int v8; // [rsp+38h] [rbp-31h]
  int v9; // [rsp+3Ch] [rbp-2Dh]
  va_list v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  va_list v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  va_list v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  va_list v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  va_list v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v22; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v24; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v26; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  va_list va4; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v11 = 8LL;
  v7 = a3;
  va_copy(v10, va);
  v13 = 8LL;
  va_copy(v12, va1);
  v15 = 4LL;
  va_copy(v14, va2);
  v17 = 4LL;
  va_copy(v16, va3);
  v19 = 4LL;
  va_copy(v18, va4);
  return McGenEventWriteUM(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleBandwidthMonitor_TierChange,
           7u,
           (_EVENT_DATA_DESCRIPTOR *)v6);
}
