/*
 * XREFs of ??1?$map@U_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180072F70
 * Callers:
 *     _Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor$5 @ 0x180072ED3 (_Microsoft--Diagnostics--SchemaRequestManager--SchemaRequestManager_--_1_--dtor$5.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800757C0 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

void __fastcall std::map<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>>::~map<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,std::wstring const,LessGuid,std::allocator<std::pair<_GUID const,std::wstring const>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x50);
}
