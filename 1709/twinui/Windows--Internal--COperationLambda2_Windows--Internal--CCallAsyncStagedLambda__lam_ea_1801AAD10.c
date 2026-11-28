/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1801AAD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFolderLauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019C1A0 (--$CopyLocal@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpti.c)
 *     ??$CopyLocal@UIStorageFolder@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFolder@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019C374 (--$CopyLocal@UIStorageFolder@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFolder@Storage@Win.c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        unsigned __int64 result,
        __int64 a4)
{
  Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder> *v7; // rcx
  unsigned int v8; // ebx
  Windows::Storage::IStorageFolder *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::System::IFolderLauncherOptions> spMarshal2; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> spMarshal1; // [rsp+50h] [rbp+8h] BYREF

  v12 = -2LL;
  if ( (result & 0x80000000) == 0LL )
    result = *(unsigned int *)(stage + 8);
  spMarshal1.ptr_ = 0LL;
  spMarshal2.ptr_ = 0LL;
  if ( (result & 0x80000000) == 0LL && hr == Wait )
  {
    v7 = (Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder> *)(stage + 16);
    result = v7->_spAgileReference.ptr_
           ? (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder>::CopyLocal<Windows::Storage::IStorageFolder>(
                             v7,
                             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> >)&spMarshal1)
           : 0LL;
    if ( (result & 0x80000000) == 0LL )
    {
      if ( *(_QWORD *)(stage + 24) )
        result = (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::CopyLocal<Windows::System::IFolderLauncherOptions>(
                                 (Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions> *)(stage + 24),
                                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::IFolderLauncherOptions> >)&spMarshal2);
      else
        result = 0LL;
    }
  }
  v8 = lambda_30e42324c814e2e1385d83f1852056a1_::operator()(
         stage + 32,
         hr,
         (Windows::Storage::IStorageFolder *)result,
         spMarshal1.ptr_,
         spMarshal2.ptr_,
         a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshal2);
  ptr = spMarshal1.ptr_;
  if ( spMarshal1.ptr_ )
  {
    spMarshal1.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v8;
}
