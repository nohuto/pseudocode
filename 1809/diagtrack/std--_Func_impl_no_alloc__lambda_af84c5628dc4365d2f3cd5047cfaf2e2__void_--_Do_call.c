/*
 * XREFs of std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Do_call @ 0x1800D1200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180073BA4 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_af84c5628dc4365d2f3cd5047cfaf2e2__void_::_Do_call(__int64 a1)
{
  int SchemaRequestsFromHost; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SchemaRequestsFromHost = Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
                             xmmword_180345020,
                             (const struct JsonBuilder *)(a1 + 8));
  if ( SchemaRequestsFromHost < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      480LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SchemaRequestsFromHost);
}
