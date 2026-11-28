/*
 * XREFs of _lambda_074356edb2a7ba011f5805cd99c0b22b_::_lambda_074356edb2a7ba011f5805cd99c0b22b_ @ 0x1802254D8
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18022A248 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18022562C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle_ea_18022562C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_074356edb2a7ba011f5805cd99c0b22b_::_lambda_074356edb2a7ba011f5805cd99c0b22b_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<weakRef>,
        CSingleViewShellExperience *const _This,
        IWeakReference *<marshaledHandler>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *<activity>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *a5)
{
  <weakRef>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)_This->_args.hstr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<weakRef>);
  <weakRef>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<marshaledHandler>;
  <weakRef>[2].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<activity>->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<weakRef> + 2);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&<weakRef>[3],
    a5);
  <weakRef>[3].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
}
