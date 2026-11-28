/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18002DA80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18002AF9C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18002C8B8 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18002D9B0 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18002DD48 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18002DE60 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x18002E1E0 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x180579ED0 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x18057C1EC (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x18057CE88 (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  __int64 BannerId; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v9; // rcx
  char BoolValueFromHKCUHKLM; // bl
  HRESULT v11; // eax
  int BannerDataForFolder; // ebx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, struct IShellFolder **); // rdi
  int v15; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v28; // [rsp+20h] [rbp-30h] BYREF
  struct IShellFolder *v29; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v31; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL)));
      *((_BYTE *)this + 44) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v3, *((unsigned int *)this + 12));
  v6 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v8 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v8, 2LL);
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v9);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ShowSyncProviderNotifications",
                            1);
  if ( BoolValueFromHKCUHKLM != byte_1806D7390 )
  {
    AcquireSRWLockExclusive(&stru_1806D7398);
    byte_1806D7390 = BoolValueFromHKCUHKLM;
    FileExplorerTelemetry::ShowBanners<bool &>(&byte_1806D7390);
    ReleaseSRWLockExclusive(&stru_1806D7398);
  }
  if ( BoolValueFromHKCUHKLM )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v11 = IUnknown_QueryService(
            *((IUnknown **)this - 2),
            &IID_IFolderView,
            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
            &ppvOut);
    BannerDataForFolder = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v11,
        (int)v28);
      goto LABEL_14;
    }
    v29 = 0LL;
    v13 = ppvOut;
    v14 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v15 = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v29);
    BannerDataForFolder = v15;
    if ( v15 >= 0 )
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( !Instance )
      {
        BannerDataForFolder = -2147024882;
        v20 = 2147942414LL;
        v19 = 145LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)v20,
          (int)v28);
        goto LABEL_13;
      }
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              (IUnknown *)v29,
                              &v28);
      if ( BannerDataForFolder < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
LABEL_14:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        return (unsigned int)BannerDataForFolder;
      }
      v21 = v28;
      v22 = *((unsigned int *)this + 12);
      if ( *(_DWORD *)v28 != (_DWORD)v22 )
      {
        v15 = DirectUI::Element::RemoveAll(v2);
        BannerDataForFolder = v15;
        if ( v15 < 0 )
        {
          v19 = 151LL;
          goto LABEL_22;
        }
        *((_DWORD *)this + 12) = 0;
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                v2,
                                *(unsigned int *)v21);
        if ( BannerDataForFolder < 0 )
          goto LABEL_13;
        v22 = *((unsigned int *)this + 12);
      }
      v23 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v17, v22);
      v24 = StrToID(v23);
      v25 = DirectUI::Element::FindDescendent(v2, v24);
      v26 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v25);
      v27 = v26;
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v26 + 384LL))(
          v26,
          &v28);
        if ( !*(_QWORD *)((char *)this + 36)
          || *((_DWORD *)this + 9) >= (int)v28 && *((_DWORD *)this + 10) >= SHIDWORD(v28) )
        {
          v31 = v2;
          v32 = 0;
          DirectUI::Element::StartDefer(v2, &v32);
          if ( (*(int (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_QWORD *)v27 + 376LL))(
                 v27,
                 v21) >= 0 )
            DirectUI::Element::SetLayoutPos(v2, 1);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
        }
      }
      BannerDataForFolder = 0;
      goto LABEL_13;
    }
    v19 = 140LL;
LABEL_22:
    v20 = (unsigned int)v15;
    goto LABEL_23;
  }
  LODWORD(v28) = 1;
  BannerTelemetry::BannerSuppressed<unsigned int>(&v28);
  return 2147943660LL;
}
