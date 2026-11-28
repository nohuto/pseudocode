/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x1800363A8
 * Callers:
 *     ?StandaloneMain@@YAXXZ @ 0x180037008 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002D49C (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

char MarkDiagTrackActive(void)
{
  char v0; // bl
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
         (__int64)&g_diagTrackActiveEvent,
         1,
         L"Global\\DiagTrackActiveEvent");
  if ( !v0
    && GetLastError() == 183
    && (unsigned int)hProvider > 2
    && (qword_1802D0100 & 0x10) != 0
    && (qword_1802D0108 & 0x10) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229B49, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v0;
}
