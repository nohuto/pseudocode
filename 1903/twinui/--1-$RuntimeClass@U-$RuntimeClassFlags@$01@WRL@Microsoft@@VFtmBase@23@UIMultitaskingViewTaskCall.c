/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1802994F4
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::_scalar_deleting_destructor_ @ 0x1803BAEB0 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--_scalar_deleting_dest.c)
 *     CMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___::_scalar_deleting_destructor_ @ 0x1803BAF10 (CMultitaskingViewTaskCallback__lambda_e6ae3d164a38484a17ebca74044fbcee___--_scalar_deleting_dest.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback> *this)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
}
