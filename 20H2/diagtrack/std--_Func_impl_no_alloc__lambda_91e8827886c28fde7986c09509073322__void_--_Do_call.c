/*
 * XREFs of std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Do_call @ 0x1801B0180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18019420C (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022C21C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Do_call(__int64 a1)
{
  const struct JsonBuilder *v1; // rbx
  int SettingsFromHost; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const struct JsonBuilder *)(a1 + 8);
  SettingsFromHost = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
                       qword_1803859B8,
                       (const struct JsonBuilder *)(a1 + 8));
  if ( SettingsFromHost < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SettingsFromHost);
  v3 = Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(xmmword_180385AB0, v1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::TraceManager::OnSettingsChange(*(&xmmword_180385A10 + 1));
}
