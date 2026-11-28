/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x180368D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1800DE4FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 */

__int64 *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 6));
  Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(a1 + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  *a1 = (__int64)&Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
