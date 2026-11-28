/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1802982D4
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::_scalar_deleting_destructor_ @ 0x1803B9E90 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--_scalar_deleting_dest.c)
 *     CMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___::_scalar_deleting_destructor_ @ 0x1803B9EF0 (CMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___--_scalar_deleting_dest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
}
