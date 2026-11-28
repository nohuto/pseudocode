/*
 * XREFs of Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager_____ptr64_unsigned___int64___ @ 0x18022C190
 * Callers:
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@$$T@Z @ 0x18009186C (--$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAUIGa.c)
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@_K@Z @ 0x18022BF60 (--$InvokeAll@PEAVGamingOverlayExperienceManager@@_K@-$EventSource@U-$ITypedEventHandler@PEAUIGam.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006CDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x180189FE4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180192B50 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d73a02aac9a7c37547f4d1b73980d814__Windows::Foundation::ITypedEventHandler_Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager_____ptr64_unsigned___int64___(
        _QWORD **a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // ebx
  volatile int *v6; // rdx
  __int64 v7; // rsi
  __int64 *v8; // r14
  struct IUnknown **i; // rdi
  unsigned int v10; // eax
  int MatchingRestrictedErrorInfo; // esi
  unsigned int v12; // eax
  __int64 v14[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v14[2] = -2LL;
  v5 = 0;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v14, a2);
  v7 = v14[0];
  v8 = *(__int64 **)(v14[0] + 32);
  for ( i = *(struct IUnknown ***)(v14[0] + 16); i != *(struct IUnknown ***)(v7 + 24); ++i )
  {
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))(*i)->__vftable[1].QueryInterface)(
            *i,
            (**a1 + 128LL) & -(__int64)(**a1 != 0LL),
            *a1[1]);
    v5 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError(v10, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
      v5 = 0;
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v14[1] = *v8;
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v15);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v12 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
          v12 = v5;
        v5 = v12;
        v7 = v14[0];
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
      v5 = 0;
    }
    ++v8;
  }
  v14[0] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7, v6);
  return v5;
}
