/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@AEBUWindowPosition@BadgeWindowUtils@@PEAI@Z @ 0x180201BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@_K@Z @ 0x1801A1920 (-_End@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V-$_Uhash_c.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180202498 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1802025EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180202948 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadg.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView(
        BadgeWindowPositionCache *this,
        struct IApplicationView *a2,
        const struct BadgeWindowUtils::WindowPosition *a3,
        unsigned int *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  const char *v11; // r9
  __int64 **v12; // rdi
  __int64 v13; // rsi
  __int64 *i; // rbx
  __int64 *v15; // rax
  int v17[2]; // [rsp+20h] [rbp-98h] BYREF
  LPWSTR lpsz; // [rsp+28h] [rbp-90h] BYREF
  DWORD cchLength[2]; // [rsp+30h] [rbp-88h]
  __int64 v20; // [rsp+38h] [rbp-80h]
  _QWORD v21[2]; // [rsp+40h] [rbp-78h] BYREF
  void *v22[4]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v21[1] = -2LL;
  *a4 = 0;
  *(_QWORD *)v17 = a2;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)v17);
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::lower_bound(
    (char *)this + 80,
    v21,
    v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  if ( v21[0] != *((_QWORD *)this + 10) )
  {
    *a4 = MulDiv(*(_DWORD *)(v21[0] + 28LL), *((_DWORD *)a3 + 4), *(_DWORD *)(v21[0] + 24LL));
    return 0LL;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v20 = -1LL;
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &lpsz);
  v9 = v8;
  if ( v8 >= 0 )
  {
    LODWORD(v10) = cchLength[0];
    if ( *(_QWORD *)cchLength == -1LL )
    {
      if ( lpsz )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( lpsz[v10] );
      }
      else
      {
        v10 = 0LL;
      }
      *(_QWORD *)cchLength = v10;
    }
    CharLowerBuffW(lpsz, v10);
    v22[3] = (void *)7;
    v22[2] = 0LL;
    LOWORD(v22[0]) = 0;
    try
    {
      std::wstring::assign(v22, lpsz);
    }
    catch ( ... )
    {
      v17[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x73,
                 (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                 v11);
      std::wstring::_Tidy(v22, 1, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return (unsigned int)v17[0];
    }
    v12 = (__int64 **)((char *)this + 16);
    v13 = std::_Hash<std::_Umap_traits<std::wstring,Microsoft::WRL::ComPtr<IWICBitmap>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>,0>>::_Hashval(
            (char *)this + 16,
            v22);
    for ( i = *(__int64 **)(*((_QWORD *)this + 4) + 16 * v13);
          i != (__int64 *)*std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_End(
                             (_QWORD *)this + 2,
                             v21,
                             v13);
          i = (__int64 *)*i )
    {
      if ( !(unsigned int)std::wstring::compare(i + 2, v22) )
      {
        if ( !(unsigned int)std::wstring::compare(v22, i + 2) )
        {
          v15 = (__int64 *)*((_QWORD *)this + 2);
          goto LABEL_20;
        }
        break;
      }
    }
    i = *v12;
    v15 = *v12;
LABEL_20:
    if ( i != v15 )
    {
      *a4 = MulDiv(*((_DWORD *)i + 13), *((_DWORD *)a3 + 4), *((_DWORD *)i + 12));
      std::wstring::_Tidy(v22, 1, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return 0LL;
    }
    std::wstring::_Tidy(v22, 1, 0LL);
    v9 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return v9;
}
