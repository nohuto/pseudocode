/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3709a602d09bc33f87830de0260d9116_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A8060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_ @ 0x1800A73B8 (_lambda_3709a602d09bc33f87830de0260d9116_--__lambda_3709a602d09bc33f87830de0260d9116_.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_3709a602d09bc33f87830de0260d9116_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_((LPVOID *)a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
