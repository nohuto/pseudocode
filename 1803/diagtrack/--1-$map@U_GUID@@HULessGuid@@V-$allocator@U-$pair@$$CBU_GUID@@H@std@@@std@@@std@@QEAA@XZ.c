/*
 * XREFs of ??1?$map@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@QEAA@XZ @ 0x1801AB11C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x1800E6F5A (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$27 @ 0x1801AABA5 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$27.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@0@Z @ 0x1801B56FC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@HULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@H@std@@@std@.c)
 */

void __fastcall std::map<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>>::~map<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate(*a1, 1uLL, 0x30uLL);
}
