/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_ @ 0x1800A82B8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800A7858 (Windows--Internal--COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197___ea_1800A7858.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB4B4 (Windows--Internal--COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302___ea_1800BB4B4.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB590 (Windows--Internal--COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8___ea_1800BB590.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152924 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf___ea_180152924.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void **__fastcall Windows::Internal::type_details::MakeNotAgile_Windows::System::ILauncherOptions_(
        void **a1,
        Microsoft::WRL::AgileRef *this,
        int *a3)
{
  *a1 = 0LL;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
    *a3 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3, a1);
  }
  return a1;
}
