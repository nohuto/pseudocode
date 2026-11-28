/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180580980
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1805819D8 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x18057D24C (--$_Add@$$QEAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleArray@VBannerMet.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18057D964 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x18057E7A4 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x180580B68 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805811F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180581350 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const WCHAR *a4)
{
  int v8; // eax
  __int64 v9; // rax
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // rcx
  bool v15; // r9
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v21; // rcx
  bool v22; // r9
  unsigned int v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  __int128 v25; // [rsp+30h] [rbp-50h]
  __time64_t v26; // [rsp+40h] [rbp-40h]
  int v27; // [rsp+48h] [rbp-38h]
  __int128 v28; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime();
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1254LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a4);
  v10 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v9;
  if ( !v9 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v23 = a2;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v28,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v18;
    if ( v18 >= 0 )
    {
      v26 = _time64(0LL);
      v27 = 0;
      LOBYTE(v20) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
        v20,
        0LL);
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v24,
              a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v17 = v18;
      if ( v18 >= 0 )
      {
        v18 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
                v21,
                (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v23,
                0,
                v22);
        v17 = v18;
        if ( v18 >= 0 )
        {
          v18 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerMetaData &&>(
                  (_QWORD *)(a1 + 16),
                  (__int64)&v23);
          v17 = v18;
          if ( v18 >= 0 )
          {
            Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v23);
            return 0LL;
          }
          v19 = 1275LL;
        }
        else
        {
          v19 = 1274LL;
        }
      }
      else
      {
        v19 = 1272LL;
      }
    }
    else
    {
      v19 = 1267LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v23);
    return v17;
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
      (void *)0x4EB,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  *((_QWORD *)v10 + 4) = _time64(0LL);
  v16 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v14, v10, 0, v15);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4ED,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
  return 0LL;
}
