/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_ @ 0x1800A63B0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800A62D4 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A62D4.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152294 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf___ea_180152294.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall Windows::Internal::type_details::MakeNotAgile_Windows::Foundation::IUriRuntimeClass_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *result,
        Microsoft::WRL::AgileRef *ref,
        HRESULT *hr)
{
  result->ptr_ = 0LL;
  if ( *hr >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(result);
    *hr = Microsoft::WRL::AgileRef::InternalResolve(
            ref,
            &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
            (void **)&result->ptr_);
  }
  return result;
}
