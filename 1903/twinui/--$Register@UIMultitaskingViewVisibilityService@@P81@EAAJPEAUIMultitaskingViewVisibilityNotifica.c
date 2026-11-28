/*
 * XREFs of ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180058CC0
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_e103125ab52a0826335c5aab0b7295fb__void_ @ 0x1800593D4 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_e103125ab52a0826335c5aab0b7295fb.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x1800CD980 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 */

__int64 __fastcall SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
        SmartCookie *this,
        IMultitaskingViewVisibilityService *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IMultitaskingViewVisibilityService *this, IMultitaskingViewVisibilityNotification *, unsigned int *),
        IMultitaskingViewVisibilityService *a4,
        CompactOverlayManager *registerMethod)
{
  HRESULT v7; // ebx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+20h] [rbp-18h] BYREF
  HRESULT (__fastcall *v11)(IDCompositionVisual *, IDCompositionAnimation *); // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> refHolder; // [rsp+58h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v7 = -2147019873;
    v9 = 40;
  }
  else
  {
    v7 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(
           objectToRegisterWith,
           (unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewVisibilityNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64));
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refHolder);
      v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v11 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_e103125ab52a0826335c5aab0b7295fb__void_((SmartCookie::Register::__l2::<lambda_e103125ab52a0826335c5aab0b7295fb> *)this);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&refHolder);
      return 0LL;
    }
    v9 = 41;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\inc\\smartcookie.h", v7);
  return (unsigned int)v7;
}
