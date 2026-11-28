/*
 * XREFs of wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180321078
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180323E20 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18043CD78 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(
        ComponentUIHostedActivationManager::LoadImageW::__l14::<lambda_5b4c0ad03b801176d8d342e5c35c4dd7> *functor)
{
  ComponentUIHostedActivationManager::LoadImageW::__l12::<lambda_be2a521dfeacf53bf5b87ae77cb0acb9> *callback; // rax
  ComponentUIHostedActivationManager *this; // rbx
  const _GUID *v4; // r8
  __int64 result; // rax
  std::function<void __cdecl(void)> v6; // [rsp+28h] [rbp-30h] BYREF

  callback = functor->callback;
  v6._Impl = 0LL;
  v6._Space._Pfn[0] = (void (__fastcall *)())std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(ComponentUIHostedActivationManager::LoadImageW::__l12::<lambda_be2a521dfeacf53bf5b87ae77cb0acb9> *)&v6._Space._Alias[8] = (ComponentUIHostedActivationManager::LoadImageW::__l12::<lambda_be2a521dfeacf53bf5b87ae77cb0acb9>)callback->__this;
  v6._Impl = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&v6;
  this = functor->__this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&functor->__this->m_splashScreenVisual);
  try
  {
    SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
      functor->__this->m_splashScreenVisualHelper.__ptr_.__value_,
      &v6,
      v4,
      (void **)&this->m_splashScreenVisual.ptr_);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
