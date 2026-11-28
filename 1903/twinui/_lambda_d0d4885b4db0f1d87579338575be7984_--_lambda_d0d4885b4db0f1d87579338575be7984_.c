/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_ @ 0x1802B2EC8
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x1802B3184 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCou.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18008A518 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??4?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802B346C (--4-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__that,
        __int64 a2)
{
  __that->ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(__that);
  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)&__that[1]);
  __that[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&__that[2],
    (wil::details::IFailureCallback *)&__that[1],
    0LL,
    1);
  __that[7].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&__that[8];
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&__that[8],
    0LL);
  __that[39].ptr_ = 0LL;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&__that[1],
    (const wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 8));
  __that[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LOBYTE(__that[40].ptr_) = *(_BYTE *)(a2 + 320);
}
