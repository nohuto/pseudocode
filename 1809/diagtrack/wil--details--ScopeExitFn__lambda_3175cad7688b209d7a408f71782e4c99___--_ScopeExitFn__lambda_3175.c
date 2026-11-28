/*
 * XREFs of wil::details::ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___::_ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___ @ 0x180022D30
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180149738 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x1801499D1 (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___::_ScopeExitFn__lambda_3175cad7688b209d7a408f71782e4c99___(
        __int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = *a1;
    if ( *(_QWORD *)(v1 + 16) )
    {
      *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::wstring_view(v1, v4);
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v3);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1120LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v2);
    }
  }
}
