/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800042D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x1800A58F4 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(
    (CConnectedSearchTransport::CConnectedEndpoint *)&CConnectedSearchTransport::s_rgEndpointRegMap.Level,
    Instrumentation_XLS);
  qword_18062B8A0 = 0LL;
  qword_18062B888 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_18062B890 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062B8A8 = (__int64)L"InstrumentationGPingUrl";
  qword_18062B898 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062B8B0, Instrumentation_GPing);
  qword_18062B968 = 0LL;
  qword_18062B950 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_18062B958 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062B970 = (__int64)L"InstrumentationPerfUrl";
  qword_18062B960 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062B978, Instrumentation_Perf);
  qword_18062BA30 = 0LL;
  qword_18062BA18 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_18062BA20 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062BA38 = (__int64)L"AuthenticationUrl";
  qword_18062BA28 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062BA40, Authentication);
  qword_18062BAF8 = 0LL;
  qword_18062BAE0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_18062BAE8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062BB00 = (__int64)L"TemplateUrlSigned";
  qword_18062BAF0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062BB08, Templates_Signed);
  qword_18062BBC0 = 0LL;
  qword_18062BBA8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_18062BBB0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062BBC8 = (__int64)L"TemplateUrlUnsigned";
  qword_18062BBB8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062BBD0, Templates_Unsigned);
  qword_18062BC88 = 0LL;
  qword_18062BC70 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_18062BC78 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062BC90 = (__int64)L"ClearHistoryUrl";
  qword_18062BC80 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062BC98, ClearHistory);
  qword_18062BD50 = 0LL;
  qword_18062BD38 = (__int64)L"https://www.windowssearch.com/settings";
  qword_18062BD40 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18062BD58 = (__int64)L"SettingsUrl";
  qword_18062BD48 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_18062BD60, Settings);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
