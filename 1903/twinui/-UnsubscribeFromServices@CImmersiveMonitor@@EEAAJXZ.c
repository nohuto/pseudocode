/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802D9960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(CImmersiveMonitor *this)
{
  int CallbackArray; // esi
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  unsigned int cConnectedObjects; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+80h] [rbp+40h] BYREF

  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->m_services,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = spConnectedObjectsArray.ptr_->GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects);
    if ( CallbackArray >= 0 )
    {
      for ( i = cConnectedObjects; i; --i )
      {
        spShellComponent.ptr_ = 0LL;
        ptr = spConnectedObjectsArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponent);
        if ( ptr->GetAt(ptr, i - 1, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponent.ptr_) >= 0 )
          spShellComponent.ptr_->UnsubscribeFromServices(
            spShellComponent.ptr_,
            (IServiceProvider *)((unsigned __int64)&this->_dwGITCookie & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgdwConnectedObjectsCookies >> 64)));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellComponent);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
