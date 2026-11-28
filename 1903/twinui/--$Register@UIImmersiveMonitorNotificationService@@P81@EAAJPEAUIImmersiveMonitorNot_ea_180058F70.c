/*
 * XREFs of ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x180058F70
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002D990 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059460 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_ @ 0x180059378 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_6d8ca5dc633804b6ac720caad6913ceb.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x1800CD970 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),QuietHoursService *>(
        SmartCookie *this,
        IDCompositionVisual *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IImmersiveMonitorNotificationService *this, IImmersiveMonitorNotification *, unsigned int *),
        IImmersiveMonitorNotificationService *a4,
        QuietHoursService *registerMethod)
{
  HRESULT v7; // ebx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v7 = -2147019873;
    v9 = 40;
  }
  else
  {
    v7 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(
           objectToRegisterWith,
           (IDCompositionAnimation *)((unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64)));
    if ( v7 >= 0 )
    {
      refHolder.ptr_ = (IImmersiveMonitorNotificationService *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refHolder);
      v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)objectToRegisterWith;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v11 =  IImmersiveWindowMessageService::`vcall'{32,{flat}};
      wistd::function_long___cdecl_unsigned_long__::operator___lambda_6d8ca5dc633804b6ac720caad6913ceb__void_((SmartCookie::Register::__l2::<lambda_6d8ca5dc633804b6ac720caad6913ceb> *)this);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      return 0LL;
    }
    v9 = 41;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\inc\\smartcookie.h", v7);
  return (unsigned int)v7;
}
