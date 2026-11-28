/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004240
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180041CFC (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551828, 0LL);
  qword_1805518E0 = 0LL;
  qword_1805518C8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1805518D0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805518E8 = (__int64)L"InstrumentationGPingUrl";
  qword_1805518D8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805518F0, 1LL);
  qword_1805519A8 = 0LL;
  qword_180551990 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180551998 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805519B0 = (__int64)L"InstrumentationPerfUrl";
  qword_1805519A0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805519B8, 2LL);
  qword_180551A70 = 0LL;
  qword_180551A58 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_180551A60 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180551A78 = (__int64)L"AuthenticationUrl";
  qword_180551A68 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551A80, 3LL);
  qword_180551B38 = 0LL;
  qword_180551B20 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_180551B28 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180551B40 = (__int64)L"TemplateUrlSigned";
  qword_180551B30 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551B48, 4LL);
  qword_180551C00 = 0LL;
  qword_180551BE8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180551BF0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180551C08 = (__int64)L"TemplateUrlUnsigned";
  qword_180551BF8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551C10, 5LL);
  qword_180551CC8 = 0LL;
  qword_180551CB0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_180551CB8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180551CD0 = (__int64)L"ClearHistoryUrl";
  qword_180551CC0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551CD8, 6LL);
  qword_180551D90 = 0LL;
  qword_180551D78 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180551D80 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180551D98 = (__int64)L"SettingsUrl";
  qword_180551D88 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180551DA0, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
