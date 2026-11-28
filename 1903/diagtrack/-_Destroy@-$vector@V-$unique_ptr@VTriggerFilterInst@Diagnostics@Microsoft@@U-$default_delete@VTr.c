/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18012046C
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst______::_1_::catch$148 @ 0x18011DE65 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--TriggerFilterInst_std--default_delete_Micro.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x180120A68 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_180120A68.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Destroy(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v4; // rdi
  __int64 v5; // rsi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != a3 )
  {
    v7 = a1;
    v4 = a2;
    do
    {
      v5 = *v4;
      if ( *v4 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::erase(
          v5 + 16,
          &v7,
          **(_QWORD **)(v5 + 16));
        std::_Deallocate<16,0>(*(void **)(v5 + 16), 0x58uLL);
        v6 = *(std::_Ref_count_base **)(v5 + 8);
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        operator delete((void *)v5);
      }
      ++v4;
    }
    while ( v4 != a3 );
  }
}
