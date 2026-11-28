/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0 @ 0x1802B2F64
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802BD52C (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18008A518 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??4?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802B346C (--4-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0(
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<spMonitor>,
        const LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *<executeCommandActivity>,
        const wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *<fTryLaunchAdmin>,
        _BYTE *a4)
{
  <spMonitor>->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<executeCommandActivity>->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(<spMonitor>);
  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)&<spMonitor>[1]);
  <spMonitor>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&<spMonitor>[2],
    (wil::details::IFailureCallback *)&<spMonitor>[1],
    0LL,
    1);
  <spMonitor>[7].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&<spMonitor>[8];
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&<spMonitor>[8],
    0LL);
  <spMonitor>[39].ptr_ = 0LL;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&<spMonitor>[1],
    <fTryLaunchAdmin>);
  <spMonitor>[1].ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LOBYTE(<spMonitor>[40].ptr_) = *a4;
}
