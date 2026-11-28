/*
 * XREFs of _wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor$0 @ 0x1802763D1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 */

void __fastcall wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(*(wil::com_ptr_t<ITaskService,wil::err_returncode_policy> **)(a2 + 56));
  }
}
