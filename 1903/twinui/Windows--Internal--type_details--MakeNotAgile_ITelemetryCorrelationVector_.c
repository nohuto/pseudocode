/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_ @ 0x1800A54A4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800A62D4 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A62D4.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1801521B8 (Windows--Internal--COperationLambdaVar_1__lambda_7d4fb76ff8c2a8b38a7017456572cf6d___ea_1801521B8.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152294 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf___ea_180152294.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152370 (Windows--Internal--COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f___ea_180152370.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

Microsoft::WRL::ComPtr<ICallingProcessInfo> *__fastcall Windows::Internal::type_details::MakeNotAgile_ITelemetryCorrelationVector_(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *result,
        Microsoft::WRL::AgileRef *ref,
        HRESULT *hr)
{
  result->ptr_ = 0LL;
  if ( *hr >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(result);
    *hr = Microsoft::WRL::AgileRef::InternalResolve(
            ref,
            &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
            (void **)&result->ptr_);
  }
  return result;
}
