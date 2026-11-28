/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x180201E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180200A8C (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@AEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x180200E08 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Badg.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z @ 0x180200EE4 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowPositionCache::PersistBadgeOffsetForView(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  int v8; // eax
  enum DEVICE_SCALE_FACTOR v9; // edx
  unsigned int v10; // ebx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // r9
  int v18; // eax
  BadgeWindowUtils *v19; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20; // [rsp+38h] [rbp-80h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-70h]
  __int64 v23; // [rsp+50h] [rbp-68h]
  __int64 v24; // [rsp+58h] [rbp-60h]
  void *v25[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24 = -2LL;
  v8 = (*(__int64 (__fastcall **)(__int64, BadgeWindowUtils **))(*(_QWORD *)a2 + 232LL))(a2, &v19);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  LODWORD(v19) = BadgeWindowUtils::GetNearestSupportedScaleFactor((BadgeWindowUtils *)(unsigned int)v19, v9);
  if ( (a4 & 1) != 0 )
  {
    v20 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v20);
    v13 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
            v12,
            a1 + 80,
            &v20,
            a3,
            (unsigned int)v19);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  if ( (a4 & 2) != 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)cchLength = -1LL;
    v23 = -1LL;
    v14 = (*(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &lpsz);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v14);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return v10;
    }
    LODWORD(v15) = cchLength[0];
    if ( *(_QWORD *)cchLength == -1LL )
    {
      if ( lpsz )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( lpsz[v15] );
      }
      else
      {
        v15 = 0LL;
      }
      *(_QWORD *)cchLength = v15;
    }
    CharLowerBuffW(lpsz, v15);
    v25[3] = (void *)7;
    v25[2] = 0LL;
    LOWORD(v25[0]) = 0;
    try
    {
      std::wstring::assign(v25, lpsz);
    }
    catch ( ... )
    {
      LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x53,
                       (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                       v17);
      std::wstring::_Tidy(v25, 1, 0LL);
      v10 = v20;
      goto LABEL_23;
    }
    v18 = BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
            v16,
            a1 + 16,
            (__int64)v25,
            a3,
            (unsigned int)v19);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy(v25, 1, 0LL);
      goto LABEL_23;
    }
    std::wstring::_Tidy(v25, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  return 0LL;
}
