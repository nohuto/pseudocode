/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x180008C94
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180008A80 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CD2C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        wchar_t *pszAppId,
        unsigned __int64 hostId,
        IImmersiveApplication *pApplication,
        int *pbIsLastInstanceOfApplication)
{
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  HRESULT Service; // edi
  IApplicationViewCollection *ptr; // rbx
  unsigned int i; // esi
  Microsoft::WRL::ComPtr<IUnknown> *v12; // rax
  bool v13; // bl
  Microsoft::WRL::Details::Dummy v14; // r8
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v15; // rbx
  __int64 v16; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v17; // rax
  bool v18; // bl
  IObjectArray *v20; // rbx
  IWinRTApplicationView *v21; // rbx
  unsigned __int8 isShellExperienceApp[4]; // [rsp+30h] [rbp-81h] BYREF
  int visible; // [rsp+34h] [rbp-7Dh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+40h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTAppView; // [rsp+48h] [rbp-69h] BYREF
  unsigned int cApps; // [rsp+50h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication2> spImmApp2; // [rsp+58h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+60h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IPeoplePaneViewManager> peoplePaneViewManager; // [rsp+68h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spExperienceDispatcher; // [rsp+70h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+78h] [rbp-39h] BYREF
  int bIsInSwitchers; // [rsp+80h] [rbp-31h] BYREF
  int bIsSameAppObject; // [rsp+84h] [rbp-2Dh] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+88h] [rbp-29h] BYREF
  wchar_t *strRef; // [rsp+90h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v37; // [rsp+98h] [rbp-19h] BYREF

  result.ptr_ = pApplication;
  strRef = pszAppId;
  spAppViewCollection.ptr_ = 0LL;
  *pbIsLastInstanceOfApplication = 1;
  spAppArray.ptr_ = 0LL;
  cApps = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  v8 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spWinRTAppView);
  Service = IUnknown_QueryService(
              v8->ptr_,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              (void **)&spAppViewCollection.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTAppView);
  if ( Service >= 0 )
  {
    ptr = spAppViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
    Service = ptr->GetViewsByAppUserModelId(ptr, pszAppId, &spAppArray.ptr_);
    if ( Service >= 0 )
      Service = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps);
  }
  for ( i = 0; Service >= 0 && i < cApps; ++i )
  {
    spAppView.ptr_ = 0LL;
    spWinRTAppView.ptr_ = 0LL;
    spImmApp.ptr_ = 0LL;
    v20 = spAppArray.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
    Service = v20->GetAt(v20, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&spAppView.ptr_);
    if ( Service >= 0 )
    {
      Service = spAppView.ptr_->GetShowInSwitchers(spAppView.ptr_, &bIsInSwitchers);
      if ( Service >= 0 )
      {
        if ( bIsInSwitchers )
        {
          if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                 &spAppView,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&spWinRTAppView) >= 0 )
          {
            v21 = spWinRTAppView.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
            Service = v21->GetApplication(v21, &spImmApp.ptr_);
            if ( Service >= 0 )
            {
              Service = spImmApp.ptr_->IsEqualByApp(
                          spImmApp.ptr_,
                          (IImmersiveApplication *)result.ptr_,
                          &bIsSameAppObject);
              if ( Service >= 0 && !bIsSameAppObject )
              {
                spImmApp2.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmApp2);
                Service = spImmApp.ptr_->QueryInterface(
                            spImmApp.ptr_,
                            &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
                            (void **)&spImmApp2);
                if ( Service >= 0 )
                {
                  visible = 0;
                  Service = spImmApp2.ptr_->IsEqualByHostId(spImmApp2.ptr_, hostId, &visible);
                  if ( Service >= 0 )
                  {
                    if ( visible )
                    {
                      *pbIsLastInstanceOfApplication = 0;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmApp2);
                      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTAppView);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
                      break;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmApp2);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTAppView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
  }
  spExperienceDispatcher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
  v12 = CWRLObjectWithGITSite::SiteUnk(this, &result);
  v13 = IUnknown_QueryService(
          v12->ptr_,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
          (void **)&spExperienceDispatcher.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( v13 )
  {
    v15 = spExperienceDispatcher.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const wchar_t *const *)&strRef, v14);
    if ( v15->IsRegisteredApp(v15, *(HSTRING__ **)(v16 + 24), isShellExperienceApp) >= 0 )
    {
      if ( isShellExperienceApp[0] )
        *pbIsLastInstanceOfApplication = 0;
    }
  }
  peoplePaneViewManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&peoplePaneViewManager);
  v17 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&strRef);
  v18 = IUnknown_QueryService(
          v17->ptr_,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
          (void **)&peoplePaneViewManager.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&strRef);
  if ( v18 )
  {
    visible = 0;
    if ( peoplePaneViewManager.ptr_->IsApplicationVisibleInContactPanel(peoplePaneViewManager.ptr_, pszAppId, &visible) >= 0 )
    {
      if ( visible )
        *pbIsLastInstanceOfApplication = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&peoplePaneViewManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spAppArray);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  return (unsigned int)Service;
}
