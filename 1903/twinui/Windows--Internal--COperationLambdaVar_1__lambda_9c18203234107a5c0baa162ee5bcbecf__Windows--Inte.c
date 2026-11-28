/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_9c18203234107a5c0baa162ee5bcbecf___ @ 0x18014FDC4
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__enum_Windows::System::LaunchUriStatus_Windows::Internal::ComTaskPoolHandler_Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_9c18203234107a5c0baa162ee5bcbecf___ @ 0x180151EA8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Wi_ea_180151EA8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0 @ 0x1800A4404 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--_lambda_debac5d2ce5babf63d9cdf85d005e197__0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_9c18203234107a5c0baa162ee5bcbecf___(
        CBrokeredLauncher::_LaunchUriAsync::__l2::<lambda_9c18203234107a5c0baa162ee5bcbecf> *lambda,
        Windows::Foundation::IUriRuntimeClass *<args_0>,
        Windows::System::ILauncherOptions *<args_1>,
        ITelemetryCorrelationVector *<args_2>,
        ITelemetryCorrelationVector *a5)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_capturedPackageFamilyName; // r14
  HRESULT AgileReference; // eax
  unsigned __int64 v10; // rbx
  IUnknown *v11; // rdi
  IUnknown *unks[4]; // [rsp+40h] [rbp-31h] BYREF
  const _GUID *iids[4]; // [rsp+60h] [rbp-11h] BYREF

  *(_QWORD *)&lambda->processId = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197__0(
    (CBrokeredLauncher::_LaunchUriAsync::__l2::<lambda_debac5d2ce5babf63d9cdf85d005e197> *)&lambda->capturedAppId,
    (__int64)<args_0>);
  *(_QWORD *)&lambda->processId = Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_vftable_;
  LODWORD(lambda[1].capturedAppId._value._psz) = 0;
  p_capturedPackageFamilyName = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda[1].capturedPackageFamilyName;
  `eh vector constructor iterator'(
    &lambda[1].capturedPackageFamilyName,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  unks[1] = <args_1>;
  unks[2] = <args_2>;
  unks[3] = a5;
  iids[0] = 0LL;
  iids[1] = &GUID_9e365e57_48b2_4160_956f_c7385120bbfc;
  iids[2] = &GUID_bafa21d8_b071_4cd8_853e_341203e557d3;
  iids[3] = &GUID_2e228ba3_ea25_4378_97b6_d574faeba356;
  AgileReference = 0;
  v10 = 0LL;
  do
  {
    if ( v10 >= 3 )
      break;
    v11 = *(ICallingProcessInfo **)((char *)&p_capturedPackageFamilyName[-51].ptr_ + (char *)&unks[1] - (char *)lambda);
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_capturedPackageFamilyName);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)&p_capturedPackageFamilyName[-51].ptr_
                                       + (char *)&iids[1]
                                       - (char *)lambda),
                         v11,
                         (IAgileReference **)p_capturedPackageFamilyName);
    }
    ++v10;
    ++p_capturedPackageFamilyName;
  }
  while ( AgileReference >= 0 );
  LODWORD(lambda[1].capturedAppId._value._psz) = AgileReference;
}
