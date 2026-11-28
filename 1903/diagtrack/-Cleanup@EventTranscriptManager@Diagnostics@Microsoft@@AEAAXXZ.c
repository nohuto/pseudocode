/*
 * XREFs of ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212D78
 * Callers:
 *     wil::details::lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___::_lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___ @ 0x180211A54 (wil--details--lambda_call__lambda_b780df2de9775f7a34ab8b296cd1e38c___--_lambda_call__lambda_b780.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212134 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180215AEC (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180215FC8 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@YA_NAEBV?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@0@$$T@Z @ 0x18001E6B4 (--$-9VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHostApiWrappe.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800237C0 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18007FCE4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180212F04 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218C28 (-FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180222C74 (-clear@-$_Tree@V-$_Tmap_traits@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::Cleanup(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiConnection; // eax
  int v3; // eax
  HANDLE **v4; // rsi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::CloseReadApiConnection(this);
  if ( ApiConnection < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2789LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = (HANDLE **)((char *)this + 1864);
  if ( std::operator!=<Microsoft::Diagnostics::UtcDecoderHostApiWrapper,std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>>((_QWORD *)this + 233) )
  {
    v5 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(*v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2795LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v5);
    *v4 = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    if ( *((_QWORD *)this + 215) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(this);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*((_QWORD *)this + 215));
      v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
             this,
             v6,
             *((struct sqlite3 **)this + 215));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2802LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
    }
  }
  *(_DWORD *)((char *)this + 1713) = 0;
  *((_QWORD *)this + 180) = 0LL;
  *((_BYTE *)this + 1436) = 0;
  *((_QWORD *)this + 181) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_QWORD *)this + 184) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 215) = 0LL;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 229);
  std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::clear((char *)this + 1848);
  v8 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
  if ( v8 )
    std::_Throw_C_error(v8);
}
