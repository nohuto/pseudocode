/*
 * XREFs of ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180136AF4
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_ @ 0x1800A73B8 (_lambda_3709a602d09bc33f87830de0260d9116_--__lambda_3709a602d09bc33f87830de0260d9116_.c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_ @ 0x1800A7408 (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--__lambda_d8a6c1d568b683dabb1d13513d4b8ab5_.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$10 @ 0x180132BEA (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_180132BEA.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$10 @ 0x1801330AA (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801330AA.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$10 @ 0x180133646 (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_180133646.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$10 @ 0x180133BE6 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_180133BE6.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$1 @ 0x18013F6D4 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$7 @ 0x180148C77 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$7.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CCA40 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@I.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803CFAD0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 3);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
