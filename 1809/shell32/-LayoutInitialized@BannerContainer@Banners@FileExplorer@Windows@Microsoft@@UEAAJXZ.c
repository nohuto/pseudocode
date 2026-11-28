/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800113E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180011EF8 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180011FF8 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 *     ??$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180012244 (--$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplo.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001F4FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18001F654 (-IsFileExplorerBannersEnabled@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18054D26C (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x18054D2FC (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v1; // rsi
  DirectUI::Element *Parent; // rax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rax
  Microsoft::Windows::FileExplorer::Banners::Banner *v7; // r14
  bool v8; // bl
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *v11; // rbx
  int v12; // eax
  int v13; // eax
  struct IShellFolder *v15; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  DirectUI::Element *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v1 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 32) )
  {
    Parent = DirectUI::Element::GetParent(v1);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v1 != 0LL)));
      *((_BYTE *)this + 32) = 1;
    }
  }
  v4 = StrToID(L"Banner");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  v6 = element_cast<Microsoft::Windows::FileExplorer::Banners::Banner>(Descendent);
  v7 = (Microsoft::Windows::FileExplorer::Banners::Banner *)v6;
  if ( !v6 )
    return 0LL;
  Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(v6, 2LL);
  v8 = IsFileExplorerBannersEnabled();
  if ( Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled != v8 )
  {
    AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::Banner::s_srwLockShowBannersEnabled);
    Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled = v8;
    FileExplorerTelemetry::ShowBanners<bool &>();
    ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::Banner::s_srwLockShowBannersEnabled);
  }
  wil::Feature<__WilFeatureTraits_Feature_Banners>::ReportUsageToService();
  if ( Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
    v9 = IUnknown_QueryService(
           *((IUnknown **)this - 2),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &ppvOut);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x208,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v9,
        (int)v15);
    }
    else
    {
      v15 = 0LL;
      v11 = ppvOut;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v12 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)v11 + 40LL))(
              v11,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v15);
      v10 = v12;
      if ( v12 >= 0 )
      {
        Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(v7);
        v13 = *((_DWORD *)this + 6);
        if ( !v13 && !*((_DWORD *)this + 7) || v13 >= (int)v17 && *((_DWORD *)this + 7) >= SHIDWORD(v17) )
        {
          v18 = 0;
          v17 = v1;
          DirectUI::Element::StartDefer(v1, &v18);
          if ( (int)Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(v7, v15) >= 0 )
            DirectUI::Element::SetLayoutPos(v1, 1);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20B,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v12,
        (int)v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
    return v10;
  }
  else
  {
    LODWORD(v17) = 1;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v17);
    return 2147943660LL;
  }
}
