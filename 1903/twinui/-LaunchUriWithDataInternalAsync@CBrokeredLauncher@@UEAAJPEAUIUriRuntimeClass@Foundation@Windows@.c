/*
 * XREFs of ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003B420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1800A1F18 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800A315C (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800A3564 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18016326C (-_HSTRINGToUTF8@CBrokeredLauncher@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::LaunchUriWithDataInternalAsync(
        CBrokeredLauncher *this,
        Windows::Foundation::IUriRuntimeClass *uri,
        Windows::System::ILauncherOptions *options,
        Windows::Foundation::Collections::IPropertySet *__formal,
        HSTRING__ *correlationVector,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  std::string *p_inputCV; // rdx
  wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector> > *v10; // rax
  TraceLoggingCorrelationVector *value; // rcx
  TelemetryCorrelationVectorServiceProvider *ptr; // rbx
  Windows::Foundation::IAsyncOperation<bool> *v13; // rax
  const char *v14; // r9
  __int64 v15; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchUriResult; // [rsp+20h] [rbp-68h] BYREF
  wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector> > result; // [rsp+28h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider> correlationId; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h]
  std::string inputCV; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v19 = -2LL;
  try
  {
    *operation = 0LL;
    if ( !uri )
    {
      correlationVector = (HSTRING__ *)2147500035LL;
      OriginateErrorWithResourceString(0x80004003, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEDu);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2C6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147467261);
    }
    if ( options )
      CBrokeredLauncher::_ValidateOptionsAndSeterror(options, 0);
    CBrokeredLauncher::_HSTRINGToUTF8(&inputCV, correlationVector);
    p_inputCV = &inputCV;
    if ( inputCV._Myres >= 0x10 )
      p_inputCV = (std::string *)inputCV._Bx._Ptr;
    v10 = TelemetryCorrelationVector::Make(&result, p_inputCV->_Bx._Buf);
    Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
      &correlationId,
      v10);
    value = result.__ptr_.__value_;
    result.__ptr_.__value_ = 0LL;
    if ( value )
      operator delete(value);
    ptr = correlationId.ptr_;
    CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
      &launchUriResult,
      uri,
      (ITelemetryCorrelationVector *)options,
      (ITelemetryCorrelationVector *)((__int64)&correlationId.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase> & -(__int64)(correlationId.ptr_ != 0LL)));
    v13 = launchUriResult.ptr_;
    launchUriResult.ptr_ = 0LL;
    *operation = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchUriResult);
    if ( ptr )
    {
      correlationId.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    std::string::_Tidy(&inputCV, 1, 0LL);
    v15 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1CAu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v14);
  }
  return v15;
}
