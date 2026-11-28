/*
 * XREFs of ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18003208C
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180031B70 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InputTracker_CreateInstance(const _GUID *ppv, void **riid)
{
  IImmersiveWindowManager *v3; // rax
  IImmersiveWindowManager *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  void (__fastcall *v6)(); // rax
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // edx
  HRESULT v11; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<InputTracker> spThis; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v14; // [rsp+38h] [rbp+10h] BYREF

  *riid = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  spThis.ptr_ = 0LL;
  v3 = (IImmersiveWindowManager *)operator new(0x20uLL, &std::nothrow);
  v14.ptr_ = v3;
  v4 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&v14);
    v8 = -2147024882;
    v10 = 54;
    v11 = -2147024882;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp", v11);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)v3);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  v4->__vftable = (IImmersiveWindowManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputTracker>::`vftable';
  if ( v5 )
    v5->IncrementObjectCount(v5);
  LODWORD(v4[2].__vftable) = 0;
  HIDWORD(v4[2].__vftable) = 0;
  v4->__vftable = (IImmersiveWindowManager_vtbl *)InputTracker::`vftable';
  v6 = InputTracker::`vftable'[1];
  v4[3].__vftable = 0LL;
  v14.ptr_ = v4;
  ((void (__fastcall *)(IImmersiveWindowManager *))v6)(v4);
  spThis.ptr_ = (InputTracker *)v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_1646a5c2_c6f3_4070_91ad_4da266c6f197, riid);
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = v7;
    v10 = 55;
    goto LABEL_8;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  return v8;
}
