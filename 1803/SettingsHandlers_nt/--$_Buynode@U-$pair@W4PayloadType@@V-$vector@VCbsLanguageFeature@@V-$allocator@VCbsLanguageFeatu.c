/*
 * XREFs of ??$_Buynode@U?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@?$_List_buy@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@@Z @ 0x18004D280
 * Callers:
 *     ??$insert@U?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@@Z @ 0x18004DFF4 (--$insert@U-$pair@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180050D48 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLangua.c)
 *     ?_Assign_rv@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAX$$QEAV12@@Z @ 0x180253194 (-_Assign_rv@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerToo.c)
 */

__int64 __fastcall std::_List_buy<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>::_Buynode<std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buynode0(a1);
  v6 = v5;
  v9 = (void *)v5;
  try
  {
    *(_DWORD *)(v5 + 16) = *a4;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 40) = 0LL;
    std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv(v5 + 24, a4 + 2);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v7, v9);
    throw;
  }
  return v6;
}
