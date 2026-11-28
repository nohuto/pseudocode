/*
 * XREFs of McTemplateU0zx @ 0x18007292C
 * Callers:
 *     ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180072000 (-ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004ADEC (McGenEventWrite.c)
 */

ULONG McTemplateU0zx(__int64 a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rax
  __int64 v4; // rcx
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
    v4 = (unsigned int)(2 * v3 + 2);
  }
  else
  {
    v4 = 10LL;
  }
  v9 = 0;
  v8 = v4;
  if ( !a3 )
    a3 = L"NULL";
  v11 = 8LL;
  v7 = a3;
  va_copy(v10, va);
  return McGenEventWrite(v4, &Upload_SevilleBandwidth_Throttled, (__int64)a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
