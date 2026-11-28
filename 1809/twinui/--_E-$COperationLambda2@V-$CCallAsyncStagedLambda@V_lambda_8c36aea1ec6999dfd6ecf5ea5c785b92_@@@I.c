/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CCA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A7470 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180136AF4 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 6));
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
