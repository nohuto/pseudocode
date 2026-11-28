/*
 * XREFs of _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859_ @ 0x180153774
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_199f227b294e284310c9e02ecc98f859___ @ 0x18014F9B0 (Windows--Internal--COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows--Inte.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180153A18 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859_(
        CBrokeredLauncher::_LaunchFolderAsync::__l2::<lambda_199f227b294e284310c9e02ecc98f859> *__that,
        __int64 a2)
{
  void *v4; // rax
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> **v5; // rcx

  __that->capturedAppId._value._psz = *(wchar_t **)a2;
  *(_QWORD *)a2 = 0LL;
  __that->capturedPackageFamilyName._value._psz = *(wchar_t **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  __that->capturedImpersonationToken._value._obj = 0LL;
  v4 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  __that->capturedImpersonationToken._value._obj = v4;
  __that->callerUIContext = *(_DWORD *)(a2 + 24);
  __that->callerHasIntranetCapability = *(_BYTE *)(a2 + 28);
  __that->callerUsesCoreWindow = *(_BYTE *)(a2 + 29);
  __that->callerIsLowIL = *(_BYTE *)(a2 + 30);
  v5 = (CRefCountedObject<Microsoft::WRL::Wrappers::HString> **)(a2 + 32);
  __that->pathRef.ptr_ = 0LL;
  if ( &__that->pathRef != (Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > *)(a2 + 32) )
  {
    __that->pathRef.ptr_ = *v5;
    *v5 = 0LL;
  }
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    &__that->awo,
    (const Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &__that->task,
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 72),
    *(_DWORD *)(a2 + 104) != 0);
  __that->task.__vftable = (LauncherDesktopProvider::LaunchFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
}
