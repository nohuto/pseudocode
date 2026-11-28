/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x180043B90
 * Callers:
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char MarkDiagTrackActive(void)
{
  char v0; // bl
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
         &g_diagTrackActiveEvent,
         1LL,
         L"Global\\DiagTrackActiveEvent");
  if ( !v0 && GetLastError() == 183 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v1, &unk_1802D8B2A, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return v0;
}
