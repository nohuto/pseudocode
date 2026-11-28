/*
 * XREFs of ?Invoke@?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAJXZ @ 0x180394D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::Invoke(
        Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0> *this)
{
  Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter> *p_globalPtr; // rbx
  int v2; // eax
  IDevicesCharmProjectionManagerEventHandlerAdapter *ptr; // rcx
  int v4; // ebx
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManagerEventHandlerAdapter> localDelegate; // [rsp+30h] [rbp+8h] BYREF

  localDelegate.ptr_ = 0LL;
  p_globalPtr = &this->_globalPtr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&localDelegate);
  if ( p_globalPtr->m_agileRef.ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           &p_globalPtr->m_agileRef,
           &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
           (void **)&localDelegate.ptr_);
    ptr = localDelegate.ptr_;
    v4 = v2;
  }
  else
  {
    ptr = 0LL;
    v4 = -2147024809;
    localDelegate.ptr_ = 0LL;
  }
  if ( v4 >= 0 )
    v4 = ptr->Invoke(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&localDelegate);
  return (unsigned int)v4;
}
