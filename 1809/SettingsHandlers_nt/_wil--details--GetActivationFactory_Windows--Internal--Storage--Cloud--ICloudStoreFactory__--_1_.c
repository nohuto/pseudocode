/*
 * XREFs of _wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor$0 @ 0x18011219D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 */

__int64 __fastcall wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(*(__int64 **)(a2 + 56));
  }
  return result;
}
