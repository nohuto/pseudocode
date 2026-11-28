/*
 * XREFs of ?GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18002036C
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18007769C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800204AC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800C0F04 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180151CB4 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$basic_strin.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetDesktopBinaryFriendlyName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  _QWORD *v7; // rdx
  const char *v8; // r9
  int DesktopBinaryFriendlyName; // eax
  int v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v14; // [rsp+50h] [rbp+18h] BYREF

  if ( a3[2] )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 16) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1067,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x80004005LL,
        v11);
      return 2147500037LL;
    }
    v3 = (_QWORD *)(a1 + 2624);
    std::_Tree<std::_Tmap_traits<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>,0>>::find(
      a1 + 2624,
      &v14,
      a2);
    if ( v14 != (_QWORD *)*v3 )
    {
      v7 = v14 + 8;
      if ( a3 != v14 + 8 )
      {
        if ( v14[11] >= 0x10uLL )
          v7 = (_QWORD *)*v7;
        try
        {
          std::string::assign(a3, v7, v14[10]);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x1076,
                                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                 v8);
        }
      }
      return 0LL;
    }
  }
  DesktopBinaryFriendlyName = Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName(a1, a2, a3);
  if ( DesktopBinaryFriendlyName < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1071,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)DesktopBinaryFriendlyName,
      v11);
  std::_Tree<std::_Tmap_traits<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>,0>>::emplace<std::wstring const &,std::string &>(
    v3,
    &v11,
    a2,
    a3);
  if ( !v12 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1074,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x800700B7LL,
      v11);
  return a3[2] == 0LL ? 0x80004005 : 0;
}
