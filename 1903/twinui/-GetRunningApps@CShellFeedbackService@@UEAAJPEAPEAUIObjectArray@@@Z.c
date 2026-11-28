/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802311D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18022FCF4 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1802326F0 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x180232804 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180232990 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellFeedbackService::GetRunningApps(CShellFeedbackService *this, IObjectArray **ppObjectArray)
{
  int v4; // ebx
  unsigned int v5; // ebx
  unsigned int *i; // rax
  unsigned int *v7; // rcx
  IImmersiveApplicationArrayService *ptr; // rbx
  unsigned int j; // edi
  IImmersiveApplicationArray *v10; // rbx
  CShellFeedbackService *v11; // rcx
  IImmersiveLauncher *v12; // rcx
  IClassicWindowManager *v13; // rcx
  Microsoft::WRL::ComPtr<IClassicWindowManager> spClassicWindowManager; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray> spImmersiveApps; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApplication; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spImmAppArrayService; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  unsigned int *cImmAppCount; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spColection; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+A8h] [rbp+48h] BYREF

  v19 = -2LL;
  *ppObjectArray = 0LL;
  spColection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spColection);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&spColection.ptr_);
  if ( v4 >= 0 )
  {
    spClassicWindowManager.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           *(IUnknown **)&this[-1].gap10,
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           (void **)&spClassicWindowManager.ptr_) >= 0 )
    {
      cImmAppCount = 0LL;
      if ( spClassicWindowManager.ptr_->GetWindowList(spClassicWindowManager.ptr_, (_CLASSIC_WINDOWS **)&cImmAppCount) >= 0 )
      {
        v5 = 0;
        for ( i = cImmAppCount; v5 < *cImmAppCount; i = cImmAppCount )
        {
          CShellFeedbackService::_AddClassicAppEntry(
            (CShellFeedbackService *)(2LL * v5),
            *(HWND__ **)(*((_QWORD *)i + 1) + 16LL * v5),
            spColection.ptr_);
          ++v5;
        }
      }
      v7 = cImmAppCount;
      cImmAppCount = 0LL;
      CoTaskMemFree(v7);
    }
    spImmAppArrayService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
    if ( IUnknown_QueryService(
           *(IUnknown **)&this[-1].gap10,
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spImmAppArrayService.ptr_) >= 0 )
    {
      spImmersiveApps.ptr_ = 0LL;
      ptr = spImmAppArrayService.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveApps);
      if ( ptr->GetImmersiveApplicationArray(ptr, &spImmersiveApps.ptr_) >= 0
        && spImmersiveApps.ptr_->GetCount(spImmersiveApps.ptr_, (unsigned int *)&cImmAppCount) >= 0 )
      {
        for ( j = 0; j < (unsigned int)cImmAppCount; ++j )
        {
          spImmersiveApplication.ptr_ = 0LL;
          v10 = spImmersiveApps.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
          if ( v10->GetAt(v10, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spImmersiveApplication.ptr_) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v11, spImmersiveApplication.ptr_, spColection.ptr_);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImmersiveApps);
    }
    spLauncher.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           *(IUnknown **)&this[-1].gap10,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&spLauncher.ptr_) >= 0 )
      CShellFeedbackService::_AddLauncherEntry(
        (CShellFeedbackService *)((char *)this - 88),
        spLauncher.ptr_,
        spColection.ptr_);
    v12 = spLauncher.ptr_;
    if ( spLauncher.ptr_ )
    {
      spLauncher.ptr_ = 0LL;
      v12->Release(v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmAppArrayService);
    v13 = spClassicWindowManager.ptr_;
    if ( spClassicWindowManager.ptr_ )
    {
      spClassicWindowManager.ptr_ = 0LL;
      v13->Release(v13);
    }
    v4 = spColection.ptr_->QueryInterface(
           spColection.ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)ppObjectArray);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spColection);
  return (unsigned int)v4;
}
