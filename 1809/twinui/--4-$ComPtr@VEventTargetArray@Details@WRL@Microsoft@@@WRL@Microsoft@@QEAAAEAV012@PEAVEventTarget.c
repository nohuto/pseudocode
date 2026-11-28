/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x180189FE4
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IImageDownloadedEventHandler_ @ 0x180186460 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IIma.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_34754df95d3bc0ae4e5d93f1db6a26e3__ISettingChangedEventHandler_ @ 0x1801865C0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_34754df95d3bc0ae4e5d93f1db6a26e3__ISet.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_c5c076ea516ffd82e1feccce46be5833__Windows::Foundation::Collections::VectorChangedEventHandler_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64___ @ 0x1801B5BC0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_c5c076ea516ffd82e1feccce46be5833__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x1801EFCBC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_415906d7a54700aba48a7c888e6b3307__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager_____ptr64_int___ @ 0x18022BFEC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_415906d7a54700aba48a7c888e6b3307__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager_____ptr64_unsigned___int64___ @ 0x18022C190 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_8400e5dafda6fd5cb466d2b8aa14fdf1__Windows::Foundation::IEventHandler_bool___ @ 0x18022C334 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_8400e5dafda6fd5cb466d2b8aa14fdf1__Wind.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x18026B934 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___ @ 0x1802A94C4 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windo.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803729CC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800F1818 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        __int64 *a1,
        volatile int *a2)
{
  volatile int *v3; // r10
  __int64 v4; // rcx

  v3 = a2;
  v4 = *a1;
  if ( (volatile int *)v4 != a2 )
  {
    if ( a2 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
        (__int64)a2,
        a2);
      v4 = *a1;
    }
    *a1 = (__int64)v3;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  return a1;
}
