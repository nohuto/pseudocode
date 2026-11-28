/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x18036C730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180367488 (--$CopyLocal@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJV-$ComPtrR.c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180368B1C (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run(
        __int64 a1,
        int a2,
        signed int a3,
        Windows::Internal::CResultBase *a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  struct IShellItem *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IShellItem *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(v7, (__int64 *)v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::CopyLocal<IShellItem>(
               (__int64 *)(a1 + 24),
               (__int64 *)&v11);
      else
        a3 = 0;
    }
  }
  v8 = lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(a1 + 32, a2, a3, v10[0], v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
