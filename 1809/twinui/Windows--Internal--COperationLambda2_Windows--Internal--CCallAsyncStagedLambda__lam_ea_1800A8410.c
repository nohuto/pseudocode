/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800A8410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFolderLauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FC78 (--$CopyLocal@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpti.c)
 *     ??$CopyLocal@UIStorageFolder@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFolder@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FE40 (--$CopyLocal@UIStorageFolder@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFolder@Storage@Win.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  _QWORD *v7; // rcx
  unsigned int v8; // ebx
  struct Windows::Storage::IStorageFolder *v9; // rcx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Storage::IStorageFolder *v12; // [rsp+50h] [rbp+8h] BYREF

  v11[1] = -2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v12 = 0LL;
  v11[0] = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (_QWORD *)(a1 + 16);
    a3 = *v7
       ? Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder>::CopyLocal<Windows::Storage::IStorageFolder>(
           v7,
           &v12)
       : 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::CopyLocal<Windows::System::IFolderLauncherOptions>(
               a1 + 24,
               v11);
      else
        a3 = 0;
    }
  }
  v8 = lambda_3709a602d09bc33f87830de0260d9116_::operator()(a1 + 32, a2, a3, v12, v11[0], a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v8;
}
