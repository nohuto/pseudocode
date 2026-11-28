/*
 * XREFs of McTemplateU0zx @ 0x180080C4C
 * Callers:
 *     ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180080220 (-ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004AD54 (McGenEventWrite.c)
 */

ULONG McTemplateU0zx(__int64 a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rax
  int v4; // ecx
  _BYTE v6[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+4Ch] [rbp-2Ch]
  va_list v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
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
  return McGenEventWrite(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleBandwidth_Throttled,
           (__int64)a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
