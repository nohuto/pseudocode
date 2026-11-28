/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@V12@@2@AEBQEAUHWINEVENTHOOK__@@@Z @ 0x180258C90
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x180258EA4 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_180258EA4.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A30D0 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x180257A44 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> > > > > *__fastcall std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::equal_range(
        std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *> >,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> > > > > *result,
        HWINEVENTHOOK__ *const *_Keyval)
{
  unsigned __int64 v5; // rbp
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *i; // r10
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v7; // r14
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *v8; // rax
  __int64 v9; // r10
  HWINEVENTHOOK__ *v10; // rdi
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *v11; // rax
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v12; // r10
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v13; // r11
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *Myhead; // rax
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > resulta; // [rsp+40h] [rbp+8h] BYREF

  resulta._Ptr = (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)this;
  v5 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
         (std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
         (const unsigned __int8 *)_Keyval);
  for ( i = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._Vec._Myfirst[2 * v5]._Ptr;
        ;
        i = *(std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> **)v9 )
  {
    v7 = i;
    v8 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
           (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
           &resulta,
           v5);
    if ( (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)v9 == v8->_Ptr )
      break;
    v10 = *_Keyval;
    if ( *(HWINEVENTHOOK__ *const *)(v9 + 16) == *_Keyval )
    {
      do
        v11 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners,
                &resulta,
                v5);
      while ( v12 != (std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *)v11->_Ptr
           && v10 == v12->_Myval.first );
      if ( v7 != v12 )
      {
        result->first._Ptr = v13;
        result->second._Ptr = v12;
        return result;
      }
      break;
    }
  }
  Myhead = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead;
  result->first._Ptr = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead;
  result->second._Ptr = Myhead;
  return result;
}
