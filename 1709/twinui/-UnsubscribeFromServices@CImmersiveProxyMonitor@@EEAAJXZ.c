/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802E3F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices(CImmersiveProxyMonitor *this)
{
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  unsigned int cConnectedObjects; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+70h] [rbp+30h] BYREF

  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  if ( (int)CGITRegistrationList::GetCallbackArray(
              (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>,
              &spConnectedObjectsArray.ptr_) >= 0
    && spConnectedObjectsArray.ptr_->GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects) >= 0 )
  {
    for ( i = cConnectedObjects; i; --i )
    {
      spShellComponent.ptr_ = 0LL;
      ptr = spConnectedObjectsArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
      if ( ptr->GetAt(ptr, i - 1, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponent.ptr_) >= 0 )
        spShellComponent.ptr_->UnsubscribeFromServices(
          spShellComponent.ptr_,
          (IServiceProvider *)((unsigned __int64)&this->_lock & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._connectedObjects._rgspCallbacks._celemCapacity >> 64)));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return 0LL;
}
