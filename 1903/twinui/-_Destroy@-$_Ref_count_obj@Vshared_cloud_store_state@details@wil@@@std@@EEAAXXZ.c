/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x180295050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(
        std::_Ref_count_obj<wil::details::shared_cloud_store_state> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&this->_Storage._Pad[64]);
  std::wstring::_Tidy((std::wstring *)&this->_Storage._Pad[24], 1, 0LL);
  v2 = *(_QWORD *)&this->_Storage._Pad[16];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(_QWORD *)&this->_Storage._Pad[8];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
