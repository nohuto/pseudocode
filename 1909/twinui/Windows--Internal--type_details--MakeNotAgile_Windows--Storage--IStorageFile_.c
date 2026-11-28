/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_ @ 0x1801525C0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB4B4 (Windows--Internal--COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302___ea_1800BB4B4.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB590 (Windows--Internal--COperationLambdaVar_1__lambda_f179b4159c2b73a5a463d90cf7673ee8___ea_1800BB590.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void **__fastcall Windows::Internal::type_details::MakeNotAgile_Windows::Storage::IStorageFile_(
        void **a1,
        Microsoft::WRL::AgileRef *this,
        int *a3)
{
  *a1 = 0LL;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
    *a3 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, a1);
  }
  return a1;
}
