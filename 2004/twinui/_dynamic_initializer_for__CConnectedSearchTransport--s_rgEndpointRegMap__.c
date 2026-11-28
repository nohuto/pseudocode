/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004960
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x18008343C (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594BB8, 0LL);
  qword_180594C70 = 0LL;
  qword_180594C58 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_180594C60 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594C78 = (__int64)L"InstrumentationGPingUrl";
  qword_180594C68 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594C80, 1LL);
  qword_180594D38 = 0LL;
  qword_180594D20 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180594D28 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594D40 = (__int64)L"InstrumentationPerfUrl";
  qword_180594D30 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594D48, 2LL);
  qword_180594E00 = 0LL;
  qword_180594DE8 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_180594DF0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594E08 = (__int64)L"AuthenticationUrl";
  qword_180594DF8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594E10, 3LL);
  qword_180594EC8 = 0LL;
  qword_180594EB0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_180594EB8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594ED0 = (__int64)L"TemplateUrlSigned";
  qword_180594EC0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594ED8, 4LL);
  qword_180594F90 = 0LL;
  qword_180594F78 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180594F80 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180594F98 = (__int64)L"TemplateUrlUnsigned";
  qword_180594F88 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180594FA0, 5LL);
  qword_180595058 = 0LL;
  qword_180595040 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_180595048 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180595060 = (__int64)L"ClearHistoryUrl";
  qword_180595050 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180595068, 6LL);
  qword_180595120 = 0LL;
  qword_180595108 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180595110 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180595128 = (__int64)L"SettingsUrl";
  qword_180595118 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180595130, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
