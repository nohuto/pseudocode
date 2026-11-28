/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180072FA4
 * Callers:
 *     _Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor$1 @ 0x180072E90 (_Microsoft--Diagnostics--SchemaRequestManager--SchemaRequestManager_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18007577C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18007577C.c)
 */

void __fastcall std::map<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>>::~map<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x58);
}
