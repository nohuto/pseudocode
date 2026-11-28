/*
 * XREFs of ?CreateStringFeedbackEngineInternal@Feedback@Internal@Windows@@YA?AV?$shared_ptr@VIStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@PEAUIStringFeedbackEngine@123@@Z @ 0x1802364F4
 * Callers:
 *     ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x18022EC4C (-RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x1802355D4 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=3
std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineInternal(
        std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *result,
        CDataTransferBrokerCallbacks *outerEngine)
{
  Microsoft::WRL::WeakRef *v4; // rax
  HRESULT v5; // eax
  std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *v6; // rax
  std::shared_ptr<StringFeedbackEngineInternal> resulta; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::WeakRef weakOuterEngine; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v11; // [rsp+68h] [rbp+20h] BYREF

  weakOuterEngine.ptr_ = 0LL;
  v11.ptr_ = &weakOuterEngine;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v11);
  v5 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(outerEngine, v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x30Cu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v5);
    __debugbreak();
  }
  v6 = std::make_shared<StringFeedbackEngineInternal,Microsoft::WRL::WeakRef &>(
         (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&resulta,
         &weakOuterEngine);
  *result = *v6;
  v6->_Ptr = 0LL;
  v6->_Rep = 0LL;
  if ( resulta._Rep )
    std::_Ref_count_base::_Decref(resulta._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakOuterEngine);
  return result;
}
