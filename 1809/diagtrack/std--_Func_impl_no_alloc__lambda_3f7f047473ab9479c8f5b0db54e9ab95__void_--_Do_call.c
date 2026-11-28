/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Do_call @ 0x1800D1080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1800B0D64 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801B7FB0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Do_call(__int64 a1)
{
  const struct JsonBuilder *v1; // rbx
  int SettingsFromHost; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const struct JsonBuilder *)(a1 + 8);
  SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                       xmmword_180344F40,
                       (const struct JsonBuilder *)(a1 + 8));
  if ( SettingsFromHost < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      461LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SettingsFromHost);
  v3 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(xmmword_180345040, v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      462LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::TraceManager::OnSettingsChange(xmmword_180344FA0);
}
