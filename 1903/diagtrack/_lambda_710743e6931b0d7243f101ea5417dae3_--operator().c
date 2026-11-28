/*
 * XREFs of _lambda_710743e6931b0d7243f101ea5417dae3_::operator() @ 0x18001AF28
 * Callers:
 *     wil::details::lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___::_lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___ @ 0x18001ADE0 (wil--details--lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___--_lambda_call__lambda_7107.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801447B0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039898 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_710743e6931b0d7243f101ea5417dae3_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( *(_QWORD *)(v1 + 560) )
  {
    *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::wstring_view(v1 + 544, v4);
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v3);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        76LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v2);
  }
}
