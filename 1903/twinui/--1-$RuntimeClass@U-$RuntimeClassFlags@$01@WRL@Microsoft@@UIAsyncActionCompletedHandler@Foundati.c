/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncActionCompletedHandler@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x180047790
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction____::_2_::CompletionDelegate::_scalar_deleting_destructor_ @ 0x180047740 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncAction____--_2_--Comple_ea_180047740.c)
 *     _ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow_::_1_::dtor$1 @ 0x1802C7D22 (_ShellExperienceHelpers--Internal--ProxyModalWindow--ProxyModalWindow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase> *this)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
}
