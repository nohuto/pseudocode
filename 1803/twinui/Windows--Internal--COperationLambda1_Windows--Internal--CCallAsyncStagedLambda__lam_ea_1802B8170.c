/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x1802B8170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802B3AE8 (--$CopyLocal@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Int.c)
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x1802B5368 (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run(
        __int64 a1,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  int v5; // eax
  __int64 *v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = a3;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v11 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v8 = (__int64 *)(a1 + 16);
    if ( *v8 )
      v5 = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
             v8,
             &v11);
    else
      v5 = 0;
  }
  v9 = lambda_6ba023572f58905b1e4daa24d8329100_::operator()(a1 + 24, a2, v5, v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v9;
}
