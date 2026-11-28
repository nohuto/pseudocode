/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x180374150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18036FB50 (--$CopyLocal@UIPickerInitializationInfo@@@-$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Int.c)
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run(
        __int64 stage,
        HRESULT hr,
        CUpdateFilesAsyncVectorViewResult *result,
        CUpdateFilesAsyncVectorViewResult *a4)
{
  int v5; // eax
  Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo> *v8; // rcx
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IPickerInitializationInfo> spMarshal1; // [rsp+50h] [rbp+8h] BYREF

  v5 = (int)result;
  if ( (int)result >= 0 )
    v5 = *(_DWORD *)(stage + 8);
  spMarshal1.ptr_ = 0LL;
  if ( v5 >= 0 && hr == 1 )
  {
    v8 = (Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo> *)(stage + 16);
    if ( v8->_spAgileReference.ptr_ )
      v5 = Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
             v8,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerInitializationInfo> >)&spMarshal1);
    else
      v5 = 0;
  }
  v9 = lambda_4409765e03769e21b498f9ed2fa703cf_::operator()(
         stage + 24,
         hr,
         (IPickerInitializationInfo *)(unsigned int)v5,
         (CUpdateFilesAsyncVectorViewResult *)spMarshal1.ptr_,
         a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshal1);
  return v9;
}
