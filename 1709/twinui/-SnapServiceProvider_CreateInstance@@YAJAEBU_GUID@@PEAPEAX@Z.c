/*
 * XREFs of ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180084C10
 * Callers:
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180075788 (-RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180081E00 (-InternalRelease@-$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081E60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall SnapServiceProvider_CreateInstance(const _GUID *ppv, void **riid)
{
  SnapServiceProvider *v3; // rax
  SnapServiceProvider *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<SnapServiceProvider> snapServiceProvider; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v12; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<SnapServiceProvider> v13; // [rsp+40h] [rbp+18h] BYREF

  *riid = 0LL;
  snapServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&snapServiceProvider);
  snapServiceProvider.ptr_ = 0LL;
  v3 = (SnapServiceProvider *)operator new(0x28uLL, &std::nothrow);
  v12.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::ISnapServiceProviderInternal::ISnapServiceProvider::IUnknown::__vftable = (SnapServiceProvider_vtbl *)IPendingAppLaunches::`vftable';
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::ISnapServiceProviderInternal::ISnapServiceProvider::IUnknown::__vftable = (SnapServiceProvider_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::`vftable'{for `ISnapServiceProviderInternal'};
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>::ISnapServiceProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>'};
    v3->refcount_ = 1;
    if ( v5 )
      v5->IncrementObjectCount(v5);
    v13.ptr_ = v4;
    v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::ISnapServiceProviderInternal::ISnapServiceProvider::IUnknown::__vftable = (SnapServiceProvider_vtbl *)SnapServiceProvider::`vftable'{for `ISnapServiceProviderInternal'};
    v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>::ISnapServiceProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>_vtbl *)SnapServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>'};
    v4->m_viewCollection.ptr_ = 0LL;
    v4->m_monitorManager.ptr_ = 0LL;
    v4->AddRef(v4);
    snapServiceProvider.ptr_ = v4;
    Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v13);
    QueryInterface = snapServiceProvider.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
                    snapServiceProvider.ptr_,
                    &GUID_f5bca281_598d_4411_a252_74a25d86fc95,
                    riid);
    else
      Interface = QueryInterface(snapServiceProvider.ptr_, &GUID_f5bca281_598d_4411_a252_74a25d86fc95, riid);
    v8 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD2u,
        "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        Interface);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v12);
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD1u,
      "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      -2147024882);
  }
  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&snapServiceProvider);
  return v8;
}
