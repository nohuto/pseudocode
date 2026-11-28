/*
 * XREFs of Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x18035B7EC
 * Callers:
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801983A0 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroyed@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180199D10 (-OnViewDestroyed@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x1802A3010 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$InvokeAll@PEAUISplashScreen@Activation@ApplicationModel@Windows@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUISplashScreen@Activation@ApplicationModel@Windows@@$$T@Z @ 0x18035B764 (--$InvokeAll@PEAUISplashScreen@Activation@ApplicationModel@Windows@@$$T@-$EventSource@U-$ITypedE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x180137C30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180164F58 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___(
        _QWORD **a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  int MatchingRestrictedErrorInfo; // ebx
  volatile int *v6; // rdx
  __int64 v7; // rsi
  __int64 *v8; // r14
  struct IUnknown **i; // rdi
  unsigned int v10; // eax
  __int64 v12[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v12[2] = -2LL;
  MatchingRestrictedErrorInfo = 0;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v12, a2);
  v7 = v12[0];
  v8 = *(__int64 **)(v12[0] + 32);
  for ( i = *(struct IUnknown ***)(v12[0] + 16); i != *(struct IUnknown ***)(v7 + 24); ++i )
  {
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))(*i)->__vftable[1].QueryInterface)(
            *i,
            **a1,
            *a1[1]);
    MatchingRestrictedErrorInfo = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError(v10, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
      MatchingRestrictedErrorInfo = 0;
    }
    if ( MatchingRestrictedErrorInfo < 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v12[1] = *v8;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)MatchingRestrictedErrorInfo, &v13);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v7 = v12[0];
        break;
      }
      RoTransformError((unsigned int)MatchingRestrictedErrorInfo, 0LL, 0LL);
      MatchingRestrictedErrorInfo = 0;
    }
    ++v8;
  }
  v12[0] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7, v6);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
