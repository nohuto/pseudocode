/*
 * XREFs of _lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0 @ 0x180153970
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x18015264C (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUITelemetryCorrelationVector@@@Z @ 0x180152AEC (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800A7420 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800A7420.c)
 */

void __fastcall lambda_c8af12777bbc5017049b37468aff7f9f_::_lambda_c8af12777bbc5017049b37468aff7f9f__0(
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPackageFamilyName>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPsmKey>,
        const CCaptureByMoving<CAutoHandle<void *> > *<capturedImpersonationToken>,
        const CCaptureByMoving<CAutoHandle<void *> > *<callerUIContext>,
        const PROCESS_UICONTEXT *<callerHasIntranetCapability>,
        const bool *<callerUsesCoreWindow>,
        const bool *<callerIsLowIL>,
        const Windows::Internal::AsyncWindowOperation *<awo>,
        const CCaptureByMoving<CAutoHandle<void *> > *<task>,
        const PROCESS_UICONTEXT *a11)
{
  wchar_t *obj; // rcx

  <capturedAppId>->_value._psz = <capturedPackageFamilyName>->_value._psz;
  <capturedPackageFamilyName>->_value._psz = 0LL;
  <capturedAppId>[1]._value._psz = <capturedPsmKey>->_value._psz;
  <capturedPsmKey>->_value._psz = 0LL;
  <capturedAppId>[2]._value._psz = (wchar_t *)<capturedImpersonationToken>->_value._obj;
  <capturedImpersonationToken>->_value._obj = 0LL;
  <capturedAppId>[3]._value._psz = 0LL;
  obj = (wchar_t *)<callerUIContext>->_value._obj;
  <callerUIContext>->_value._obj = 0LL;
  <capturedAppId>[3]._value._psz = obj;
  SLODWORD(<capturedAppId>[4]._value._psz) = *<callerHasIntranetCapability>;
  BYTE4(<capturedAppId>[4]._value._psz) = *<callerUsesCoreWindow>;
  BYTE5(<capturedAppId>[4]._value._psz) = *<callerIsLowIL>;
  BYTE6(<capturedAppId>[4]._value._psz) = <awo>->_hwndOwner;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&<capturedAppId>[5],
    (const Windows::Internal::AsyncWindowOperation *)<task>);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&<capturedAppId>[9],
    (const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)a11);
  <capturedAppId>[9]._value._psz = (wchar_t *)LauncherDesktopProvider::LaunchFiles::`vftable';
}
