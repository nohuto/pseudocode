/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x18055534C
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805561D0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x1805520A4 (--$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleA.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@PEBG@Z @ 0x1805534BC (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x180555528 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180555A70 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180555B78 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        __int64 a1,
        int a2,
        __int64 a3,
        const WCHAR *a4)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v20; // rcx
  int v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-50h]
  __time64_t v24; // [rsp+40h] [rbp-40h]
  int v25; // [rsp+48h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime();
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1249LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a4);
  v10 = v9;
  if ( !v9 )
  {
    v22 = 0LL;
    v27 = 0LL;
    v21 = a2;
    v23 = 0LL;
    v26 = 0LL;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v26,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v25 = 0;
      v24 = _time64(0LL);
      wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(v19, 0LL);
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v22,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v17;
      if ( v17 >= 0 )
      {
        v17 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
                v20,
                (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)&v21,
                0);
        v16 = v17;
        if ( v17 >= 0 )
        {
          v17 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData &&>(
                  (_QWORD *)(a1 + 16),
                  (__int64)&v21);
          v16 = v17;
          if ( v17 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            return 0LL;
          }
          v18 = 1270LL;
        }
        else
        {
          v18 = 1269LL;
        }
      }
      else
      {
        v18 = 1267LL;
      }
    }
    else
    {
      v18 = 1262LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    return v16;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v9 + 48,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E6,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  *(_QWORD *)(v10 + 32) = _time64(0LL);
  v15 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
          v14,
          (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v10,
          0);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E8,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  return 0LL;
}
