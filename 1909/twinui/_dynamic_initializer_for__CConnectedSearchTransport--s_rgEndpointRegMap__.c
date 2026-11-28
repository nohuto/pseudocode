/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800045B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180074B4C (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBB18, 0LL);
  qword_1805CBBD0 = 0LL;
  qword_1805CBBB8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1805CBBC0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBBD8 = (__int64)L"InstrumentationGPingUrl";
  qword_1805CBBC8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBBE0, 1LL);
  qword_1805CBC98 = 0LL;
  qword_1805CBC80 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_1805CBC88 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBCA0 = (__int64)L"InstrumentationPerfUrl";
  qword_1805CBC90 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBCA8, 2LL);
  qword_1805CBD60 = 0LL;
  qword_1805CBD48 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805CBD50 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBD68 = (__int64)L"AuthenticationUrl";
  qword_1805CBD58 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBD70, 3LL);
  qword_1805CBE28 = 0LL;
  qword_1805CBE10 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805CBE18 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBE30 = (__int64)L"TemplateUrlSigned";
  qword_1805CBE20 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBE38, 4LL);
  qword_1805CBEF0 = 0LL;
  qword_1805CBED8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_1805CBEE0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBEF8 = (__int64)L"TemplateUrlUnsigned";
  qword_1805CBEE8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBF00, 5LL);
  qword_1805CBFB8 = 0LL;
  qword_1805CBFA0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_1805CBFA8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CBFC0 = (__int64)L"ClearHistoryUrl";
  qword_1805CBFB0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CBFC8, 6LL);
  qword_1805CC080 = 0LL;
  qword_1805CC068 = (__int64)L"https://www.windowssearch.com/settings";
  qword_1805CC070 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805CC088 = (__int64)L"SettingsUrl";
  qword_1805CC078 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805CC090, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
