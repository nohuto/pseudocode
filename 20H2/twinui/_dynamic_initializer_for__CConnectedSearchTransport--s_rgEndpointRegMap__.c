/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18008307C (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594C38, 0LL);
  qword_180594CF0 = 0LL;
  qword_180594CD8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_180594CE0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594CF8 = (__int64)L"InstrumentationGPingUrl";
  qword_180594CE8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594D00, 1LL);
  qword_180594DB8 = 0LL;
  qword_180594DA0 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180594DA8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594DC0 = (__int64)L"InstrumentationPerfUrl";
  qword_180594DB0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594DC8, 2LL);
  qword_180594E80 = 0LL;
  qword_180594E68 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_180594E70 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594E88 = (__int64)L"AuthenticationUrl";
  qword_180594E78 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594E90, 3LL);
  qword_180594F48 = 0LL;
  qword_180594F30 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_180594F38 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594F50 = (__int64)L"TemplateUrlSigned";
  qword_180594F40 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594F58, 4LL);
  qword_180595010 = 0LL;
  qword_180594FF8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180595000 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180595018 = (__int64)L"TemplateUrlUnsigned";
  qword_180595008 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180595020, 5LL);
  qword_1805950D8 = 0LL;
  qword_1805950C0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_1805950C8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805950E0 = (__int64)L"ClearHistoryUrl";
  qword_1805950D0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805950E8, 6LL);
  qword_1805951A0 = 0LL;
  qword_180595188 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180595190 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805951A8 = (__int64)L"SettingsUrl";
  qword_180595198 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805951B0, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
