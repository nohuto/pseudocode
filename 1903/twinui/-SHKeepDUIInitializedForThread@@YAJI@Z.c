/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18037A7CC
 * Callers:
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x18037AB70 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int nThreadMode)
{
  HRESULT v2; // ebx
  Microsoft::WRL::ComPtr<IDuiThreadRef> duiThreadRef; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> unknown; // [rsp+40h] [rbp+18h] BYREF

  unknown.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&unknown);
  v2 = SHGetThreadRef(&unknown.ptr_);
  if ( v2 >= 0 )
  {
    duiThreadRef.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&duiThreadRef);
    v2 = unknown.ptr_->QueryInterface(unknown.ptr_, &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315, (void **)&duiThreadRef);
    if ( v2 >= 0 )
      v2 = duiThreadRef.ptr_->KeepDuiInitializedForThread(duiThreadRef.ptr_, nThreadMode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&duiThreadRef);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&unknown);
  return (unsigned int)v2;
}
