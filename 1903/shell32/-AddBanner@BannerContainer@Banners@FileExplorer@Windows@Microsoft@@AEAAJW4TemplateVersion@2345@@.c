/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x18055172C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000F0A0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x18000FF30 (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEA.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1800103F8 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180020954 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180550F50 (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180551B74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  DirectUI::Element *v13; // rcx
  int updated; // eax
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v15 = 0LL;
  v3 = *(_QWORD *)(a1 + 304);
  v4 = a2;
  v16 = a2;
  if ( v3 )
  {
    v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v3,
           *(_DWORD *)(a1 + 292),
           &v16);
    if ( *(_DWORD *)v5 == 1 )
    {
      v6 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(v5 + 8));
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
      goto LABEL_21;
    }
  }
  if ( v4 == 1 )
  {
    v9 = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 257LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v9);
      v13 = v15;
      goto LABEL_14;
    }
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsageToService();
    if ( v4 != 2 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      v13 = v15;
      v10 = -2147023728;
LABEL_14:
      if ( v13 )
        DirectUI::Element::Destroy(v13, 1);
      return v10;
    }
    v9 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 261LL;
      goto LABEL_13;
    }
  }
  v9 = DirectUI::Element::Add((DirectUI::Element *)a1, v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 268LL;
    goto LABEL_13;
  }
  updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (void **)(a1 + 288),
              v12,
              &v16,
              &v15);
  v10 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)updated);
    return v10;
  }
  v4 = v16;
LABEL_21:
  *(_DWORD *)(a1 + 280) = v4;
  return 0LL;
}
