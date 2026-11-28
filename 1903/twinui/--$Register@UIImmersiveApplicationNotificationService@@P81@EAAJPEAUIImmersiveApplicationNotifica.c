/*
 * XREFs of ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1801FBF24
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801FCB00 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x1800CD970 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 *     wistd::function_long___cdecl(unsigned_long)_::operator___lambda_7be14c11eefe653a8be471809619301b__void_ @ 0x1801FBCF4 (wistd--function_long___cdecl(unsigned_long)_--operator___lambda_7be14c11eefe653a8be471809619301b.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
        SmartCookie *this,
        IDCompositionVisual *objectToRegisterWith,
        HRESULT (__fastcall *<args_0>)(IImmersiveApplicationNotificationService *this, IImmersiveApplicationNotification *, unsigned int *),
        IImmersiveApplicationNotificationService *a4,
        EnterpriseChromeManager *registerMethod)
{
  HRESULT v7; // ebx
  unsigned int v8; // edx
  SmartCookie::Register::__l2::<lambda_7be14c11eefe653a8be471809619301b> v10[2]; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotificationService> refHolder; // [rsp+68h] [rbp+20h] BYREF

  refHolder.ptr_ = a4;
  if ( this->m_cookie )
  {
    v7 = -2147019873;
    v8 = 40;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "Shell\\inc\\SmartCookie.h", v7);
    return (unsigned int)v7;
  }
  v7 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(
         objectToRegisterWith,
         (IDCompositionAnimation *)((unsigned __int64)&registerMethod->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)registerMethod >> 64)));
  if ( v7 < 0 )
  {
    v8 = 41;
    goto LABEL_3;
  }
  refHolder.ptr_ = (IImmersiveApplicationNotificationService *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refHolder);
  v10[0].refHolder.ptr_ = (IApplicationViewCollection *)objectToRegisterWith;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v10);
  v10[0].unregisterMethod = (HRESULT (__fastcall *)(IApplicationViewCollection *, unsigned int)) IImmersiveWindowMessageService::`vcall'{32,{flat}};
  wistd::function_long___cdecl_unsigned_long__::operator___lambda_7be14c11eefe653a8be471809619301b__void_(
    &this->m_unregisterFunction,
    v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
  return 0LL;
}
