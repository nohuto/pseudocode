/*
 * XREFs of ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ @ 0x180394ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MiracastConnectionEventHandlerAdapter::Invoke(MiracastConnectionEventHandlerAdapter *this)
{
  AgileGitPtr *p_spgitEventHandler; // rbx
  int v2; // eax
  IMiracastConnectionEventHandler *ptr; // rcx
  Microsoft::WRL::ComPtr<IMiracastConnectionEventHandler> spEventHandler; // [rsp+30h] [rbp+8h] BYREF

  spEventHandler.ptr_ = 0LL;
  p_spgitEventHandler = &this->_spgitEventHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventHandler);
  if ( p_spgitEventHandler->m_agileRef.ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           &p_spgitEventHandler->m_agileRef,
           &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4,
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
    ptr->OnMiracastConnectionStateChanged(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventHandler);
  return 0LL;
}
