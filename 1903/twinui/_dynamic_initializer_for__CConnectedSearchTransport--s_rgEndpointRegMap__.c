/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800045B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18002F0C4 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(
    (CConnectedSearchTransport::CConnectedEndpoint *)&CConnectedSearchTransport::s_rgEndpointRegMap.Level,
    Instrumentation_XLS);
  qword_1805CDBD0 = 0LL;
  qword_1805CDBB8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1805CDBC0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDBD8 = (__int64)L"InstrumentationGPingUrl";
  qword_1805CDBC8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDBE0, Instrumentation_GPing);
  qword_1805CDC98 = 0LL;
  qword_1805CDC80 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_1805CDC88 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDCA0 = (__int64)L"InstrumentationPerfUrl";
  qword_1805CDC90 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDCA8, Instrumentation_Perf);
  qword_1805CDD60 = 0LL;
  qword_1805CDD48 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805CDD50 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDD68 = (__int64)L"AuthenticationUrl";
  qword_1805CDD58 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDD70, Authentication);
  qword_1805CDE28 = 0LL;
  qword_1805CDE10 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805CDE18 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDE30 = (__int64)L"TemplateUrlSigned";
  qword_1805CDE20 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDE38, Templates_Signed);
  qword_1805CDEF0 = 0LL;
  qword_1805CDED8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_1805CDEE0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDEF8 = (__int64)L"TemplateUrlUnsigned";
  qword_1805CDEE8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDF00, Templates_Unsigned);
  qword_1805CDFB8 = 0LL;
  qword_1805CDFA0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_1805CDFA8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CDFC0 = (__int64)L"ClearHistoryUrl";
  qword_1805CDFB0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CDFC8, ClearHistory);
  qword_1805CE080 = 0LL;
  qword_1805CE068 = (__int64)L"https://www.windowssearch.com/settings";
  qword_1805CE070 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CE088 = (__int64)L"SettingsUrl";
  qword_1805CE078 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1805CE090, Settings);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
