/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803B87C0
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1803BD0C0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803BD0C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x1803B86F0 (Windows--Internal--type_details--MakeNotAgile_IShellItem_.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803B921C (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        __int64 a4)
{
  void *v8; // rbx
  void **NotAgile_IShellItem; // rax
  void *v11[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v12; // [rsp+60h] [rbp+8h] BYREF

  v8 = *Windows::Internal::type_details::MakeNotAgile_IShellItem_(v11, (Microsoft::WRL::AgileRef *)(a1 + 72), a3);
  NotAgile_IShellItem = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                          &v12,
                          (Microsoft::WRL::AgileRef *)(a1 + 64),
                          a3);
  LODWORD(v8) = lambda_4af098f92d5666742543a53418d89411_::operator()(
                  a1 + 8,
                  *a2,
                  (unsigned int)*a3,
                  *NotAgile_IShellItem,
                  v8,
                  a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return (unsigned int)v8;
}
