/*
 * XREFs of ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UEAAJXZ @ 0x180394E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::Invoke(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  AgileGitPtr *p_spgitEventHandler; // rbx
  int v2; // eax
  IDevicesCharmProjectionManagerEventHandler *ptr; // rcx
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManagerEventHandler> spEventHandler; // [rsp+30h] [rbp+8h] BYREF

  spEventHandler.ptr_ = 0LL;
  p_spgitEventHandler = &this->_spgitEventHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventHandler);
  if ( p_spgitEventHandler->m_agileRef.ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           &p_spgitEventHandler->m_agileRef,
           &GUID_96466650_5aa4_4148_9851_4001554daae8,
           (void **)&spEventHandler.ptr_);
    ptr = spEventHandler.ptr_;
  }
  else
  {
    ptr = 0LL;
    v2 = -2147024809;
    spEventHandler.ptr_ = 0LL;
  }
  if ( v2 >= 0 )
    ptr->OnCurrentMiracastConnectionChanged(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventHandler);
  return 0LL;
}
