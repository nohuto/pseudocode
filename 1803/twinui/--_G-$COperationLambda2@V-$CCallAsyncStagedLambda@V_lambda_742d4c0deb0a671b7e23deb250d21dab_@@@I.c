/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_742d4c0deb0a671b7e23deb250d21dab_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DFF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_ @ 0x1800DDD80 (_lambda_742d4c0deb0a671b7e23deb250d21dab_--__lambda_742d4c0deb0a671b7e23deb250d21dab_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_742d4c0deb0a671b7e23deb250d21dab_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_((__int64)(a1 + 4));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
