/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x18010597C
 * Callers:
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x180105398 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x180105FA0 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x180153BCC (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x1801A60CC (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______pplx::details::_CancellationTokenState_____ptr64_&___ptr64_Concurrency::scheduler_ptr_&___ptr64__::_1_::dtor$6 @ 0x1801F4DD2 (_std--_Ref_count_obj_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows_ea_1801F4DD2.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::_Ref_count_obj_Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache______pplx::details::_CancellationTokenState_____ptr64_&___ptr64_Concurrency::scheduler_ptr_&___ptr64__::_1_::dtor$6 @ 0x1801F4ECE (_std--_Ref_count_obj_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows_ea_1801F4ECE.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801FDB8C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801FDC0C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180109D1C (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 14);
  if ( v2 != (pplx::details::_RefCounterBase *)2 )
    pplx::details::_RefCounterBase::_Release(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  CloseHandle(*((HANDLE *)this + 1));
}
