/*
 * XREFs of ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D780
 * Callers:
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x18005D108 (-RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18005D888 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderIn.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapServiceProvider_CreateInstance(const _GUID *ppv, void **riid)
{
  IImmersiveWindowManager *v3; // rax
  IImmersiveWindowManager *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  HRESULT v10; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<SnapServiceProvider> snapServiceProvider; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v13; // [rsp+38h] [rbp+10h] BYREF

  *riid = 0LL;
  snapServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&snapServiceProvider);
  snapServiceProvider.ptr_ = 0LL;
  v3 = (IImmersiveWindowManager *)operator new(0x28uLL, &std::nothrow);
  v13.ptr_ = v3;
  v4 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&v13);
    v7 = -2147024882;
    v9 = 213;
    v10 = -2147024882;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v10);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider> *)v3);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  v4->__vftable = (IImmersiveWindowManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::`vftable'{for `ISnapServiceProviderInternal'};
  v4[1].__vftable = (IImmersiveWindowManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>'};
  if ( v5 )
    v5->IncrementObjectCount(v5);
  v13.ptr_ = v4;
  v4->__vftable = (IImmersiveWindowManager_vtbl *)SnapServiceProvider::`vftable'{for `ISnapServiceProviderInternal'};
  v4[1].__vftable = (IImmersiveWindowManager_vtbl *)SnapServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>'};
  v4[3].__vftable = 0LL;
  v4[4].__vftable = 0LL;
  v4->AddRef(v4);
  snapServiceProvider.ptr_ = (SnapServiceProvider *)v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = snapServiceProvider.ptr_->QueryInterface(
         snapServiceProvider.ptr_,
         &GUID_f5bca281_598d_4411_a252_74a25d86fc95,
         riid);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = v6;
    v9 = 214;
    goto LABEL_8;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&snapServiceProvider);
  return v7;
}
