/*
 * XREFs of ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207568
 * Callers:
 *     wil::details::ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___::_ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___ @ 0x180206588 (wil--details--ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___--_ScopeExitFn__lambda_de35.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180206B64 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180208D34 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020918C (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802076A8 (-CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A530 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180210CE8 (-clear@-$_Tree@V-$_Tmap_traits@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::Cleanup(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int AdpiConnection; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::CloseReadAdpiConnection(this);
  if ( AdpiConnection < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2286LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_QWORD *)this + 7) )
  {
    if ( *((_QWORD *)this + 187) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*((_QWORD *)this + 187));
      v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2293LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v5);
    }
  }
  *(_DWORD *)((char *)this + 1489) = 0;
  *((_QWORD *)this + 152) = 0LL;
  *((_BYTE *)this + 1212) = 0;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 156) = 0LL;
  *((_QWORD *)this + 157) = 0LL;
  *((_QWORD *)this + 187) = 0LL;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 201);
  std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::clear((char *)this + 1624);
  v6 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v6 )
    std::_Throw_C_error(v6);
}
