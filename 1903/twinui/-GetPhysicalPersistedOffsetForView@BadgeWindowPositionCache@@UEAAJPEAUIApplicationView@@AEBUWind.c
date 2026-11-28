/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@AEBUWindowPosition@BadgeWindowUtils@@PEAI@Z @ 0x1802030D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A30D0 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802039C8 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180203E78 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadg.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView(
        BadgeWindowPositionCache *this,
        IImmersiveApplication *view,
        const BadgeWindowUtils::WindowPosition *targetViewPosition,
        unsigned int *offset)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  const char *v11; // r9
  std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition> *p_m_appIdBadgePositionsMap; // rdi
  unsigned __int64 v13; // rsi
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *i; // rbx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Myhead; // rax
  Microsoft::WRL::ComPtr<IImmersiveApplication> v17; // [rsp+20h] [rbp-98h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+28h] [rbp-90h] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > existingViewPosition; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+48h] [rbp-70h]
  std::wstring appIdForMap; // [rsp+50h] [rbp-68h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  *offset = 0;
  v17.ptr_ = view;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v17);
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::lower_bound(
    &this->m_viewBadgePositionsMap,
    &existingViewPosition,
    (const Microsoft::WRL::ComPtr<IApplicationView> *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
  if ( existingViewPosition._Ptr != this->m_viewBadgePositionsMap._List._Myhead )
  {
    *offset = MulDiv(
                existingViewPosition._Ptr->_Myval.second.m_logicalEdgeOffset,
                targetViewPosition->scaleFactor,
                existingViewPosition._Ptr->_Myval.second.m_scaleFactor);
    return 0LL;
  }
  memset(&appId, 0, sizeof(appId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  appId._cchStringData = -1LL;
  appId._cchStringDataCapacity = -1LL;
  v8 = ((__int64 (__fastcall *)(IImmersiveApplication *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))view->QueryService)(
         view,
         &appId);
  v9 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(v10) = appId._cchStringData;
    if ( appId._cchStringData == -1LL )
    {
      if ( appId._pszStringData )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( appId._pszStringData[v10] );
      }
      else
      {
        v10 = 0LL;
      }
      appId._cchStringData = v10;
    }
    CharLowerBuffW(appId._pszStringData, v10);
    appIdForMap._Myres = 7LL;
    appIdForMap._Mysize = 0LL;
    appIdForMap._Bx._Buf[0] = 0;
    try
    {
      std::wstring::assign(&appIdForMap, appId._pszStringData);
    }
    catch ( ... )
    {
      LODWORD(v17.ptr_) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            0x73u,
                            "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                            v11);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      return LODWORD(v17.ptr_);
    }
    p_m_appIdBadgePositionsMap = &this->m_appIdBadgePositionsMap;
    v13 = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Hashval(
            (std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&this->m_appIdBadgePositionsMap,
            &appIdForMap);
    for ( i = this->m_appIdBadgePositionsMap._Vec._Myfirst[2 * v13]._Ptr;
          i != (std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End((std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > >,0> > *)&this->m_appIdBadgePositionsMap, (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> > > > > *)&existingViewPosition, v13)->_Ptr;
          i = i->_Next )
    {
      if ( !std::wstring::compare((std::wstring *)&i->_Myval.first, &appIdForMap) )
      {
        if ( !std::wstring::compare(&appIdForMap, &i->_Myval.first) )
        {
          Myhead = this->m_appIdBadgePositionsMap._List._Myhead;
          goto LABEL_20;
        }
        break;
      }
    }
    i = p_m_appIdBadgePositionsMap->_List._Myhead;
    Myhead = p_m_appIdBadgePositionsMap->_List._Myhead;
LABEL_20:
    if ( i != Myhead )
    {
      *offset = MulDiv(
                  i->_Myval.second.m_logicalEdgeOffset,
                  targetViewPosition->scaleFactor,
                  i->_Myval.second.m_scaleFactor);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      return 0LL;
    }
    std::wstring::_Tidy(&appIdForMap, 1, 0LL);
    v9 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Cu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  return v9;
}
