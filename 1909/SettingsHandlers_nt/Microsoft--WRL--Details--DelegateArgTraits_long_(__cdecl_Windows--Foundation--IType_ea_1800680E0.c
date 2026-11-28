/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_4f1513fbf0c17f3129097fa0712b235b___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::_scalar_deleting_destructor_ @ 0x1800680E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032DE4 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800AF3EC (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::___lockframework::ILockScreenSettingsTileManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_4f1513fbf0c17f3129097fa0712b235b___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((_QWORD *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
