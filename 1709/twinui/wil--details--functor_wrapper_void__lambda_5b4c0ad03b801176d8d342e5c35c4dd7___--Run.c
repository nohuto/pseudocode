/*
 * XREFs of wil::details::functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___::Run @ 0x180358210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18049ADF0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details::functor_wrapper_void__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___::Run(__int64 a1)
{
  Microsoft::WRL::ComPtr<ITaskService> **v1; // rdi
  void (__fastcall **v2)(); // rax
  Microsoft::WRL::ComPtr<ITaskService> *v3; // rbx
  const _GUID *v4; // r8
  std::function<void __cdecl(void)> v6; // [rsp+28h] [rbp-28h] BYREF

  v1 = *(Microsoft::WRL::ComPtr<ITaskService> ***)(a1 + 8);
  v2 = (void (__fastcall **)())v1[1];
  v6._Impl = 0LL;
  v6._Space._Pfn[0] = (void (__fastcall *)())std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v6._Space._Pfn[1] = *v2;
  v6._Impl = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&v6;
  v3 = *v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*v1 + 45);
  SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
    (SplashScreen::CSplashScreenDCompVisual *)(*v1)[43].ptr_,
    &v6,
    v4,
    (void **)&v3[45].ptr_);
  return 0LL;
}
