/*
 * XREFs of _lambda_05d91f74b5ede77de7d082105d7f406a_::_lambda_05d91f74b5ede77de7d082105d7f406a_ @ 0x18025E1E8
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802626D4 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18025E32C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_18025E32C.c)
 */

void __fastcall lambda_05d91f74b5ede77de7d082105d7f406a_::_lambda_05d91f74b5ede77de7d082105d7f406a_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<weakRef>,
        CSingleViewShellExperience *const _This,
        IWeakReference *<marshaledHandler>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *<activity>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *a5)
{
  <weakRef>->ptr_ = (IAppLayoutItem *)_This->_args.hstr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<weakRef>);
  <weakRef>[1].ptr_ = (IAppLayoutItem *)<marshaledHandler>;
  <weakRef>[2].ptr_ = (IAppLayoutItem *)<activity>->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<weakRef> + 2);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&<weakRef>[3],
    a5);
  <weakRef>[3].ptr_ = (IAppLayoutItem *)SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
}
