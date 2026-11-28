/*
 * XREFs of ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801558C4
 * Callers:
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$10 @ 0x1800DB7B0 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_1800DB7B0.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$10 @ 0x180152A91 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_180152A91.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$10 @ 0x180152F31 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_180152F31.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$10 @ 0x1801534AC (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_1801534AC.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$1 @ 0x18015DA32 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$8 @ 0x180164A22 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$8.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_scalar_deleting_destructor_ @ 0x1803ED080 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803ED080.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803F01E0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this)
{
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_wpOperation);
  ptr = this->_spWindowData.ptr_;
  if ( ptr )
  {
    this->_spWindowData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
