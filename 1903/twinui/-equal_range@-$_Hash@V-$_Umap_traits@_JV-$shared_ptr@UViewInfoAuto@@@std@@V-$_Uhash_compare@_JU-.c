/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEB_J@Z @ 0x180258D5C
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEB_K@Z @ 0x180258FC0 (-erase@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManage_ea_180258FC0.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x1802D6BE0 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_1802D6BE0.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A30D0 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEB_K@Z @ 0x180257A44 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uha.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > > *__fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::equal_range(
        std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64> >,std::allocator<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > > *result,
        const unsigned __int8 *_Keyval)
{
  unsigned __int64 v6; // rbp
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *i; // r10
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *v8; // r15
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *v9; // rax
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **v10; // r10
  __int64 v11; // rsi
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *v12; // rax
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *v13; // r10
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *v14; // r11
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // rax
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > resulta; // [rsp+40h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Hashval(
         this,
         _Keyval);
  for ( i = this->_Vec._Myfirst[2 * v6]._Ptr; ; i = *v10 )
  {
    v8 = i;
    v9 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
           (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)this,
           &resulta,
           v6);
    if ( v10 == (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **)v9->_Ptr )
      break;
    v11 = *(_QWORD *)_Keyval;
    if ( v10[2] == *(std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> **)_Keyval )
    {
      do
        v12 = std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)this,
                &resulta,
                v6);
      while ( v13 != (std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *)v12->_Ptr
           && v11 == v13->_Myval.first );
      if ( v8 != v13 )
      {
        result->first._Ptr = v14;
        result->second._Ptr = v13;
        return result;
      }
      break;
    }
  }
  Myhead = this->_List._Myhead;
  result->first._Ptr = this->_List._Myhead;
  result->second._Ptr = Myhead;
  return result;
}
