/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_199f227b294e284310c9e02ecc98f859___ @ 0x18014F9B0
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_199f227b294e284310c9e02ecc98f859___ @ 0x180151D50 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_180151D50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859_ @ 0x180153774 (_lambda_199f227b294e284310c9e02ecc98f859_--_lambda_199f227b294e284310c9e02ecc98f859_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_199f227b294e284310c9e02ecc98f859___(
        CBrokeredLauncher::_LaunchFolderAsync::__l2::<lambda_199f227b294e284310c9e02ecc98f859> *lambda,
        Windows::Storage::IStorageFolder *<args_0>,
        Windows::System::IFolderLauncherOptions *<args_1>,
        IUnknown *a4)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_capturedImpersonationToken; // rsi
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rbx
  IUnknown *v10; // rdi
  IUnknown *unks[3]; // [rsp+40h] [rbp-78h] BYREF
  const _GUID *iids[3]; // [rsp+58h] [rbp-60h] BYREF

  lambda->capturedAppId._value._psz = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda_199f227b294e284310c9e02ecc98f859_::_lambda_199f227b294e284310c9e02ecc98f859_((CBrokeredLauncher::_LaunchFolderAsync::__l2::<lambda_199f227b294e284310c9e02ecc98f859> *)&lambda->capturedPackageFamilyName);
  lambda->capturedAppId._value._psz = (wchar_t *)Windows::Internal::COperationLambdaVar_1__lambda_199f227b294e284310c9e02ecc98f859__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_vftable_;
  LODWORD(lambda[1].capturedPackageFamilyName._value._psz) = 0;
  p_capturedImpersonationToken = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda[1].capturedImpersonationToken;
  `eh vector constructor iterator'(
    &lambda[1].capturedImpersonationToken,
    8uLL,
    3uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  unks[1] = <args_1>;
  unks[2] = a4;
  iids[0] = 0LL;
  iids[1] = &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b;
  iids[2] = &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab;
  AgileReference = 0;
  v9 = 0LL;
  do
  {
    if ( v9 >= 2 )
      break;
    v10 = *(ICallingProcessInfo **)((char *)&p_capturedImpersonationToken[-50].ptr_ + (char *)&unks[1] - (char *)lambda);
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_capturedImpersonationToken);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)&p_capturedImpersonationToken[-50].ptr_
                                       + (char *)&iids[1]
                                       - (char *)lambda),
                         v10,
                         (IAgileReference **)p_capturedImpersonationToken);
    }
    ++v9;
    ++p_capturedImpersonationToken;
  }
  while ( AgileReference >= 0 );
  LODWORD(lambda[1].capturedPackageFamilyName._value._psz) = AgileReference;
}
