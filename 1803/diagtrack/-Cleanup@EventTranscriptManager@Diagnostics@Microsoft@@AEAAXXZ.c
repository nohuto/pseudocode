/*
 * XREFs of ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC74C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___::_ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___ @ 0x1801AB070 (wil--details--ScopeExitFn__lambda_de35fb6af433bb982852e4f8e4c1f684___--_ScopeExitFn__lambda_de35.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ABDCC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADE88 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AE364 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC878 (-CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF510 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B4F84 (-clear@-$_Tree@V-$_Tmap_traits@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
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
      2162LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v3 )
    std::_Throw_C_error(v3);
  if ( *((_QWORD *)this + 6) )
  {
    Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 6) + 128LL))(*((_QWORD *)this + 185));
    v5 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2169LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v5);
  }
  *(_DWORD *)((char *)this + 1473) = 0;
  *((_QWORD *)this + 151) = 0LL;
  *((_BYTE *)this + 1204) = 0;
  *((_QWORD *)this + 152) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 198);
  std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::clear((char *)this + 1600);
  v6 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v6 )
    std::_Throw_C_error(v6);
}
