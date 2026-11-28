/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x18014FF28
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__enum_Windows::System::LaunchFileStatus_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector__lambda_c8af12777bbc5017049b37468aff7f9f___ @ 0x180151DF8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x1801538D0 (_lambda_c8af12777bbc5017049b37468aff7f9f_--_lambda_c8af12777bbc5017049b37468aff7f9f_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector___lambda_c8af12777bbc5017049b37468aff7f9f___(
        CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_c8af12777bbc5017049b37468aff7f9f> *lambda,
        Windows::Storage::IStorageFile *<args_0>,
        Windows::System::ILauncherOptions *<args_1>,
        ITelemetryCorrelationVector *<args_2>,
        ITelemetryCorrelationVector *a5)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_capturedPsmKey; // r14
  HRESULT AgileReference; // eax
  unsigned __int64 v10; // rbx
  IUnknown *v11; // rdi
  IUnknown *unks[4]; // [rsp+40h] [rbp-31h] BYREF
  const _GUID *iids[4]; // [rsp+60h] [rbp-11h] BYREF

  lambda->capturedAppId._value._psz = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f_((CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_c8af12777bbc5017049b37468aff7f9f> *)&lambda->capturedPackageFamilyName);
  lambda->capturedAppId._value._psz = (wchar_t *)Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_vftable_;
  LODWORD(lambda[1].capturedPackageFamilyName._value._psz) = 0;
  p_capturedPsmKey = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda[1].capturedPsmKey;
  `eh vector constructor iterator'(
    &lambda[1].capturedPsmKey,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  unks[1] = <args_1>;
  unks[2] = <args_2>;
  unks[3] = a5;
  iids[0] = 0LL;
  iids[1] = &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea;
  iids[2] = &GUID_bafa21d8_b071_4cd8_853e_341203e557d3;
  iids[3] = &GUID_2e228ba3_ea25_4378_97b6_d574faeba356;
  AgileReference = 0;
  v10 = 0LL;
  do
  {
    if ( v10 >= 3 )
      break;
    v11 = *(ICallingProcessInfo **)((char *)&p_capturedPsmKey[-50].ptr_ + (char *)&unks[1] - (char *)lambda);
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_capturedPsmKey);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)&p_capturedPsmKey[-50].ptr_ + (char *)&iids[1] - (char *)lambda),
                         v11,
                         (IAgileReference **)p_capturedPsmKey);
    }
    ++v10;
    ++p_capturedPsmKey;
  }
  while ( AgileReference >= 0 );
  LODWORD(lambda[1].capturedPackageFamilyName._value._psz) = AgileReference;
}
