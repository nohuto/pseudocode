/*
 * XREFs of _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859__0 @ 0x180153824
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180164654 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180153AC8 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180153AC8.c)
 */

void __fastcall lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859__0(
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPackageFamilyName>,
        const CCaptureByMoving<CAutoHandle<void *> > *<capturedImpersonationToken>,
        const PROCESS_UICONTEXT *<callerUIContext>,
        const PROCESS_UICONTEXT *<callerHasIntranetCapability>,
        const bool *<callerUsesCoreWindow>,
        const bool *<callerIsLowIL>,
        const Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > *<pathRef>,
        const Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > *<awo>,
        const PROCESS_UICONTEXT *<task>,
        wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *other)
{
  wchar_t *v12; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *v13; // rcx

  <capturedAppId>->_value._psz = <capturedPackageFamilyName>->_value._psz;
  <capturedPackageFamilyName>->_value._psz = 0LL;
  <capturedAppId>[1]._value._psz = (wchar_t *)<capturedImpersonationToken>->_value._obj;
  <capturedImpersonationToken>->_value._obj = 0LL;
  <capturedAppId>[2]._value._psz = 0LL;
  v12 = *(wchar_t **)<callerUIContext>;
  *(_QWORD *)<callerUIContext> = 0LL;
  <capturedAppId>[2]._value._psz = v12;
  SLODWORD(<capturedAppId>[3]._value._psz) = *<callerHasIntranetCapability>;
  BYTE4(<capturedAppId>[3]._value._psz) = *<callerUsesCoreWindow>;
  BYTE5(<capturedAppId>[3]._value._psz) = *<callerIsLowIL>;
  BYTE6(<capturedAppId>[3]._value._psz) = <pathRef>->ptr_;
  v13 = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<capturedAppId>[4];
  v13->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<awo>->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&<capturedAppId>[5],
    (const Windows::Internal::AsyncWindowOperation *)<task>);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&<capturedAppId>[9],
    other);
  <capturedAppId>[9]._value._psz = (wchar_t *)LauncherDesktopProvider::LaunchFolder::`vftable';
}
