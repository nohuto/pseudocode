/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CAutoplayDxpDeviceHandler_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short____&__::_1_::dtor$0 @ 0x18024515E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000CA80 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CAutoplayDxpDeviceHandler_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 96));
  }
}
