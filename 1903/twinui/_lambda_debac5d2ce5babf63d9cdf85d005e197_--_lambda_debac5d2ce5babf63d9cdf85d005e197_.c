/*
 * XREFs of _lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A4348
 * Callers:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x1800A454C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152F8C (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800A7420 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A7420.c)
 */

void __fastcall lambda_debac5d2ce5babf63d9cdf85d005e197_::_lambda_debac5d2ce5babf63d9cdf85d005e197_(
        unsigned int *<processId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPackageFamilyName>,
        const CCaptureByMoving<CAutoHandle<void *> > *<capturedImpersonationToken>,
        const CCaptureByMoving<CAutoHandle<void *> > *<callerUIContext>,
        const PROCESS_UICONTEXT *<callerHasIntranetCapability>,
        const Windows::Internal::AsyncWindowOperation *<awo>,
        const Windows::Internal::AsyncWindowOperation *<callerUsesCoreWindow>,
        const bool *<callerIsLowIL>,
        const CCaptureByMoving<CAutoHandle<void *> > *<shouldUseAppToAppLaunch>,
        const PROCESS_UICONTEXT *<shouldUseAppToAppLaunchInTab>,
        const LauncherDesktopProvider::LaunchUri *<task>,
        const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *a13)
{
  void *obj; // rdx

  *<processId> = (unsigned int)<capturedAppId>->_value._psz;
  *((CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *)<processId> + 1) = (CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> >)<capturedPackageFamilyName>->_value._psz;
  <capturedPackageFamilyName>->_value._psz = 0LL;
  *((CCaptureByMoving<CAutoHandle<void *> > *)<processId> + 2) = (CCaptureByMoving<CAutoHandle<void *> >)<capturedImpersonationToken>->_value._obj;
  <capturedImpersonationToken>->_value._obj = 0LL;
  *((_QWORD *)<processId> + 3) = 0LL;
  obj = <callerUIContext>->_value._obj;
  <callerUIContext>->_value._obj = 0LL;
  *((_QWORD *)<processId> + 3) = obj;
  <processId>[8] = *<callerHasIntranetCapability>;
  *((_BYTE *)<processId> + 36) = <awo>->_hwndOwner;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(<processId> + 10),
    <callerUsesCoreWindow>);
  *((_BYTE *)<processId> + 72) = *<callerIsLowIL>;
  *((_BYTE *)<processId> + 73) = <shouldUseAppToAppLaunch>->_value._obj;
  *((_BYTE *)<processId> + 74) = *(_BYTE *)<shouldUseAppToAppLaunchInTab>;
  *((_BYTE *)<processId> + 75) = <task>->__vftable;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(<processId> + 20),
    a13);
  *((_QWORD *)<processId> + 10) = LauncherDesktopProvider::LaunchUri::`vftable';
}
