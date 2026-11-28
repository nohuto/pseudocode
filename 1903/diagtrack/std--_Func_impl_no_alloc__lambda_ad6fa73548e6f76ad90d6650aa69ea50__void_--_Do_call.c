/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_::_Do_call @ 0x1800BDA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18009E318 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801C018C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_::_Do_call(__int64 a1)
{
  const struct JsonBuilder *v1; // rbx
  int SettingsFromHost; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const struct JsonBuilder *)(a1 + 8);
  SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                       xmmword_180381230,
                       (const struct JsonBuilder *)(a1 + 8));
  if ( SettingsFromHost < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      483LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SettingsFromHost);
  v3 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(*(&xmmword_180381320 + 1), v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      484LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::TraceManager::OnSettingsChange(xmmword_180381290);
}
