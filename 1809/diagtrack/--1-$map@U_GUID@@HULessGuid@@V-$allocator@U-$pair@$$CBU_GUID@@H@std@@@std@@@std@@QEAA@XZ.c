/*
 * XREFs of ??1?$map@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@QEAA@XZ @ 0x18010C4B8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x180111155 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$18 @ 0x180206208 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$18.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@0@Z @ 0x18011CD38 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@HULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@H@std@@@std@.c)
 */

void __fastcall std::map<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>>::~map<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
