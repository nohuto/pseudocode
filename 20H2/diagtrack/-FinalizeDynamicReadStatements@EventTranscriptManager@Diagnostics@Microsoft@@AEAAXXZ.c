/*
 * XREFs of ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008C97C
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008C7C0 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180261688 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18008CA28 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXXZ @ 0x18008CA4C (-clear@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _WORD *v2; // rcx
  _WORD *v3; // rcx

  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2312, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2320, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2328, 0LL);
  v2 = (_WORD *)((char *)this + 2456);
  if ( *((_QWORD *)this + 310) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 307);
  *((_QWORD *)this + 309) = 0LL;
  *v2 = 0;
  v3 = (_WORD *)((char *)this + 2488);
  if ( *((_QWORD *)this + 314) >= 8uLL )
    v3 = (_WORD *)*((_QWORD *)this + 311);
  *((_QWORD *)this + 313) = 0LL;
  *v3 = 0;
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2520);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2536);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2552);
  *((_BYTE *)this + 2568) = 0;
}
