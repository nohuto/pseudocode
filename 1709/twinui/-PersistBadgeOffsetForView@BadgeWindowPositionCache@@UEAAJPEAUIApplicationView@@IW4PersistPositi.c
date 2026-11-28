/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18023F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18023E664 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x18023E92C (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Badg.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z @ 0x18023EA00 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowPositionCache::PersistBadgeOffsetForView(
        BadgeWindowPositionCache *this,
        IApplicationView *view,
        unsigned int offset,
        PersistPositionFlags flags)
{
  char v4; // si
  HRESULT v8; // eax
  unsigned int ptr; // ebx
  BadgeWindowPositionCache *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned __int64 v14; // rax
  BadgeWindowPositionCache *v15; // rcx
  const char *v16; // r9
  HRESULT v17; // eax
  unsigned int scaleFactor; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-78h] BYREF
  __int64 v21; // [rsp+58h] [rbp-60h]
  std::wstring appIdForMap; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v21 = -2LL;
  v4 = flags;
  v8 = view->GetScaleFactor(view, &scaleFactor);
  ptr = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Du,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v8);
    return ptr;
  }
  scaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(scaleFactor);
  if ( (v4 & 1) != 0 )
  {
    v19.ptr_ = (IAppLayoutItem *)view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
    v12 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
            v11,
            &this->m_viewBadgePositionsMap,
            (const Microsoft::WRL::ComPtr<IApplicationView> *)&v19,
            offset,
            scaleFactor);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x45u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
  }
  if ( (v4 & 2) != 0 )
  {
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    v13 = view->GetAppUserModelId(view, (wchar_t **)&appId);
    ptr = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Cu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v13);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      return ptr;
    }
    LODWORD(v14) = appId._cchStringData;
    if ( appId._cchStringData == -1LL )
    {
      if ( appId._pszStringData )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( appId._pszStringData[v14] );
      }
      else
      {
        v14 = 0LL;
      }
      appId._cchStringData = v14;
    }
    CharLowerBuffW(appId._pszStringData, v14);
    appIdForMap._Myres = 7LL;
    appIdForMap._Mysize = 0LL;
    appIdForMap._Bx._Buf[0] = 0;
    try
    {
      std::wstring::assign(&appIdForMap, appId._pszStringData);
    }
    catch ( ... )
    {
      LODWORD(v19.ptr_) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            0x53u,
                            "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                            v16);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      ptr = (unsigned int)v19.ptr_;
      goto LABEL_22;
    }
    v17 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
            v15,
            &this->m_appIdBadgePositionsMap,
            &appIdForMap,
            offset,
            scaleFactor);
    ptr = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x55u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v17);
      std::wstring::_Tidy(&appIdForMap, 1, 0LL);
      goto LABEL_22;
    }
    std::wstring::_Tidy(&appIdForMap, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  }
  return 0LL;
}
