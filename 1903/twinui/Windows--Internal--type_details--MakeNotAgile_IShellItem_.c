/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x1803EC3D4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803EC4A0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803EC4A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

Microsoft::WRL::ComPtr<IImmersiveWindowManager> *__fastcall Windows::Internal::type_details::MakeNotAgile_IShellItem_(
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
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&result->ptr_);
  }
  return result;
}
