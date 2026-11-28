/*
 * XREFs of ??$emplace@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@W4_enumerated@TriggerPersistence@23@@?$_Tree@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@@std@@_N@1@$$QEAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAW4_enumerated@TriggerPersistence@45@@Z @ 0x18013D4D0
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x18013E460 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z @ 0x180232C34 (-FlushPreCompressBuffers@SqliteTable@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@N@Z.c)
 * Callees:
 *     ??$_Buynode@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x18013D2F8 (--$_Buynode@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@-$_Tree_comp_al.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18013D364 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::emplace<Microsoft::Diagnostics::AsimovEventBuffer *,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // r8

  v6 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::_Buynode<unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
         a1,
         a3,
         a4);
  std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
    a1,
    a2,
    v7,
    v6 + 4,
    v6);
  return a2;
}
