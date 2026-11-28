/*
 * XREFs of CAppTransitionTargetManager_CreateInstance @ 0x180193B6C
 * Callers:
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180190E54 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0CAppTransitionTargetManager@@QEAA@XZ @ 0x180192028 (--0CAppTransitionTargetManager@@QEAA@XZ.c)
 */

__int64 __fastcall CAppTransitionTargetManager_CreateInstance(IUnknown *punkSite, const _GUID *ppv, void **a3)
{
  CAppTransitionTargetManager *v5; // rax
  HRESULT v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IAppTransitionTargetManager> *); // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IAppTransitionTargetManager> *); // rbx
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager> spManager; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  spManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spManager);
  spManager.ptr_ = 0LL;
  v5 = (CAppTransitionTargetManager *)operator new(0x70uLL, &std::nothrow);
  v11.buffer_ = v5;
  if ( v5 )
  {
    CAppTransitionTargetManager::CAppTransitionTargetManager(v5);
    v8 = v7;
    v6 = (**v7)(v7, &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343, &spManager);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IAppTransitionTargetManager> *)))(*v8)[2])(v8);
    if ( v6 >= 0 )
    {
      v6 = IUnknown_SetSite(spManager.ptr_, punkSite);
      if ( v6 >= 0 )
        v6 = spManager.ptr_->QueryInterface(spManager.ptr_, &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343, a3);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v11);
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spManager);
  return (unsigned int)v6;
}
