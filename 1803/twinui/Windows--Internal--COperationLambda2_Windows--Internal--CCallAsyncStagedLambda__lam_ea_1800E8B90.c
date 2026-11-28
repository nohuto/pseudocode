/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800E8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFolderLauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D7FBC (--$CopyLocal@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpti.c)
 *     ??$CopyLocal@UIStorageFolder@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFolder@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D816C (--$CopyLocal@UIStorageFolder@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFolder@Storage@Win.c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  struct Windows::Storage::IStorageFolder *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = (struct Windows::Storage::IStorageFolder *)-2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder>::CopyLocal<Windows::Storage::IStorageFolder>(
             v7,
             (__int64 *)v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::CopyLocal<Windows::System::IFolderLauncherOptions>(
               (__int64 *)(a1 + 24),
               &v11);
      else
        a3 = 0;
    }
  }
  v8 = lambda_742d4c0deb0a671b7e23deb250d21dab_::operator()(a1 + 32, a2, a3, v10[0], v11, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
