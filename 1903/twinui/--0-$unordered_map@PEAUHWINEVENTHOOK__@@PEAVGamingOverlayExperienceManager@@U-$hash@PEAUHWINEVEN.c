/*
 * XREFs of ??0?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18001F124
 * Callers:
 *     _dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x180004880 (_dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_--m_eventHookOwners_.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18001F1A4 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x180037E68 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>(
        std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *> *this)
{
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead = 0LL;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Mysize = 0LL;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead = std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
                                                                                          &this->_List,
                                                                                          0LL,
                                                                                          0LL);
  *(_OWORD *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst = 0LL;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myend = 0LL;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Max_bucket_size = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Init(
    (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
    8uLL);
}
