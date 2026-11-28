/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x1803DEDDC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@1@Z @ 0x180026214 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU-$_Tree_no.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::WRL::ComPtr_IApplicationFrame__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame______0___::_Insert_hint_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame____&___ptr64_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame____void_____ptr64______ptr64__::_1_::catch$0 @ 0x18010F957 (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--WRL--ComPtr_IApplicationFrame__std--less_.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::WRL::ComPtr_IApplicationFrame__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame______0___::_Insert_nohint_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame____&___ptr64_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1803DE32D (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--WRL--ComPtr_IApplicationFram_ea_1803DE32D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > >,0> > *this,
        std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *_Newnode)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
