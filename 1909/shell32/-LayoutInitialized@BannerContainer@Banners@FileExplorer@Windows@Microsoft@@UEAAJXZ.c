/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180019940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180019B10 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18001A658 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18001A76C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x18001AAD8 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18002BCD4 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18054EF2C (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x18055114C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x180551D1C (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v1; // rsi
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  __int64 BannerId; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  char BoolValueFromHKCUHKLM; // bl
  HRESULT v10; // eax
  int BannerDataForFolder; // ebx
  void *v12; // rbx
  int v13; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v26; // [rsp+20h] [rbp-30h] BYREF
  struct IShellFolder *v27; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v29; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v1 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent(v1);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v1 != 0LL)));
      *((_BYTE *)this + 44) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v3, *((unsigned int *)this + 12));
  v6 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(v1, v6);
  v8 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v8 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v8, 2LL);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ShowSyncProviderNotifications",
                            1);
  if ( BoolValueFromHKCUHKLM != byte_18067D4B0 )
  {
    AcquireSRWLockExclusive(&stru_18067D4B8);
    byte_18067D4B0 = BoolValueFromHKCUHKLM;
    FileExplorerTelemetry::ShowBanners<bool &>(&byte_18067D4B0);
    ReleaseSRWLockExclusive(&stru_18067D4B8);
  }
  if ( BoolValueFromHKCUHKLM )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(
            *((IUnknown **)this - 2),
            &IID_IFolderView,
            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
            &ppvOut);
    BannerDataForFolder = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v10,
        (int)v26);
      goto LABEL_14;
    }
    v27 = 0LL;
    v12 = ppvOut;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v13 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)v12 + 40LL))(
            v12,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v27);
    BannerDataForFolder = v13;
    if ( v13 >= 0 )
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( !Instance )
      {
        BannerDataForFolder = -2147024882;
        v17 = 145LL;
        v18 = 2147942414LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)v18,
          (int)v26);
        goto LABEL_13;
      }
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              v27,
                              &v26);
      if ( BannerDataForFolder < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
LABEL_14:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        return (unsigned int)BannerDataForFolder;
      }
      v19 = v26;
      v20 = *((unsigned int *)this + 12);
      if ( *(_DWORD *)v26 != (_DWORD)v20 )
      {
        v13 = DirectUI::Element::RemoveAll(v1);
        BannerDataForFolder = v13;
        if ( v13 < 0 )
        {
          v17 = 151LL;
          goto LABEL_22;
        }
        *((_DWORD *)this + 12) = 0;
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                v1,
                                *(unsigned int *)v19);
        if ( BannerDataForFolder < 0 )
          goto LABEL_13;
        v20 = *((unsigned int *)this + 12);
      }
      v21 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v15, v20);
      v22 = StrToID(v21);
      v23 = DirectUI::Element::FindDescendent(v1, v22);
      v24 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v23);
      v25 = v24;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v24 + 384LL))(
          v24,
          &v26);
        if ( !*(_QWORD *)((char *)this + 36)
          || *((_DWORD *)this + 9) >= (int)v26 && *((_DWORD *)this + 10) >= SHIDWORD(v26) )
        {
          v30 = 0;
          v29 = v1;
          DirectUI::Element::StartDefer(v1, &v30);
          if ( (*(int (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_QWORD *)v25 + 376LL))(
                 v25,
                 v19) >= 0 )
            DirectUI::Element::SetLayoutPos(v1, 1);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
        }
      }
      BannerDataForFolder = 0;
      goto LABEL_13;
    }
    v17 = 140LL;
LABEL_22:
    v18 = (unsigned int)v13;
    goto LABEL_23;
  }
  LODWORD(v26) = 1;
  BannerTelemetry::BannerSuppressed<unsigned int>(&v26);
  return 2147943660LL;
}
