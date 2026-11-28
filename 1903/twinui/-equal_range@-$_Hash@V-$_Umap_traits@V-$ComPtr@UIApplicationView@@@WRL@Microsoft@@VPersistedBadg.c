/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@V12@@2@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180203B8C
 * Callers:
 *     ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z @ 0x1802036E0 (-ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A30D0 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180203920 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > > *__fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::equal_range(
        std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView> >,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView> > >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > >,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > > *result,
        const Microsoft::WRL::ComPtr<IApplicationView> *_Keyval)
{
  unsigned __int64 v6; // r12
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *i; // rbx
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *v8; // rbp
  IUnknown *Ptr; // rcx
  IApplicationView *v10; // rdx
  std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v11; // rdi
  IUnknown *v12; // rdx
  std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Myhead; // rax
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > resulta; // [rsp+50h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Hashval(
         this,
         _Keyval);
  for ( i = (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)this->_Vec._Myfirst[2 * v6]._Ptr;
        ;
        i = i->_Next )
  {
    v8 = i;
    if ( i == std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)this,
                &resulta,
                v6)->_Ptr )
      break;
    Ptr = (IUnknown *)i->_Myval.first._Bx._Ptr;
    v10 = _Keyval->ptr_;
    if ( !Ptr && !v10 || (unsigned int)SHIsSameObject(Ptr, v10) )
    {
      v11 = (std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)i;
      while ( i != std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                     (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)this,
                     &resulta,
                     v6)->_Ptr )
      {
        v12 = (IUnknown *)i->_Myval.first._Bx._Ptr;
        if ( (_Keyval->ptr_ || v12) && !(unsigned int)SHIsSameObject(_Keyval->ptr_, v12) )
          break;
        i = i->_Next;
      }
      if ( v8 != i )
      {
        result->first._Ptr = v11;
        result->second._Ptr = (std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)i;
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
