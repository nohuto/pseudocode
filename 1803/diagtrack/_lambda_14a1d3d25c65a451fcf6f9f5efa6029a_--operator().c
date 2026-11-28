/*
 * XREFs of _lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator() @ 0x18010A0E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___::_ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___ @ 0x180109F2C (wil--details--ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___--_ScopeExitFn__lambda_14a1.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18010AF00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000F228 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 */

void __fastcall lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( *(_QWORD *)(v1 + 328) )
  {
    *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(v1 + 312), v4);
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int128 *)v3);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        55LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v2);
  }
}
