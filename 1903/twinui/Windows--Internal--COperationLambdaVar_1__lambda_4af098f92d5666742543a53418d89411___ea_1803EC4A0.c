/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803EC4A0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1803F03A0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803F03A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x1803EC3D4 (Windows--Internal--type_details--MakeNotAgile_IShellItem_.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_(
        Microsoft::WRL::AgileRef *stage,
        HRESULT *hr,
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        Windows::Internal::type_details::sequence<0,1> a4)
{
  IImmersiveWindowManager *ptr; // rbx
  IShellItem **NotAgile_IShellItem; // rax
  Microsoft::WRL::ComPtr<IShellItem> v10; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> v11; // [rsp+60h] [rbp+8h] BYREF

  ptr = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
          (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10,
          stage + 9,
          (HRESULT *)result)->ptr_;
  NotAgile_IShellItem = (IShellItem **)Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                                         (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11,
                                         stage + 8,
                                         (HRESULT *)result);
  LODWORD(ptr) = lambda_4af098f92d5666742543a53418d89411_::operator()(
                   (Windows::Internal::AsyncStage)((_DWORD)stage + 8),
                   *hr,
                   (IShellItem *)LODWORD(result->m_asyncInfoWeak),
                   *NotAgile_IShellItem,
                   (Windows::Internal::CBasicResult<unsigned char,0> *)ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
  return (unsigned int)ptr;
}
