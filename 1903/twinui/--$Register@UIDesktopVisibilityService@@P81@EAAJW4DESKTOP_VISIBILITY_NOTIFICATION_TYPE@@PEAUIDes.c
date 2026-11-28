/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x18005925C
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059460 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_ @ 0x180059378 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x1800CD980 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
        SmartCookie *this,
        IDesktopVisibilityService *objectToRegisterWith,
        HRESULT (__fastcall *<args_1>)(IDesktopVisibilityService *this, DESKTOP_VISIBILITY_NOTIFICATION_TYPE, IDesktopVisibilityChangesNotification *, unsigned int *),
        IDesktopVisibilityService *a4)
{
  HRESULT v6; // ebx
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+28h] [rbp-20h] BYREF
  HRESULT (__fastcall *v10)(IDCompositionVisual *, IDCompositionAnimation *); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v6 = -2147019873;
    v8 = 40;
  }
  else
  {
    v6 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(objectToRegisterWith, 1LL);
    if ( v6 >= 0 )
    {
      refHolder.ptr_ = objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refHolder);
      v9.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
      v10 =  IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_((SmartCookie::Register::__l2::<lambda_6d8ca5dc633804b6ac720caad6913ceb> *)this);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      return 0LL;
    }
    v8 = 41;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\inc\\smartcookie.h", v6);
  return (unsigned int)v6;
}
