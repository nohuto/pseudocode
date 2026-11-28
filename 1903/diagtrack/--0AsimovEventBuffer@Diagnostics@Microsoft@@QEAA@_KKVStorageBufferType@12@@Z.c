/*
 * XREFs of ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18006BBF8
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x18022FFA0 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180231258 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180042D68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180042D68.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@2@XZ @ 0x18004C2AC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180054500 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$shared_ptr@VHttpSession@Diagnostics@Microsof.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C26C (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@XZ @ 0x18006CEC0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4)
{
  __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  *(_BYTE *)a1 = a4;
  *(_DWORD *)(a1 + 4) = a3;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Buyheadnode();
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Buyheadnode(v5);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = std::_Tree_comp_alloc<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Buyheadnode();
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 15LL;
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_WORD *)(a1 + 128) = 0;
  Microsoft::Diagnostics::AsimovEventBuffer::Clear((Microsoft::Diagnostics::AsimovEventBuffer *)a1);
  v7 = *(_OWORD *)&off_18029AA20;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7, (_OWORD *)(a1 + 128)) )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)(a1 + 128), 1);
  return a1;
}
