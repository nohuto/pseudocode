/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x18013B3AC
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18013A440 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180180420 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801D6260 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801D63F0 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800D4D90 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1801457A4 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline_0(__int64 a1)
{
  void *v2; // rax
  void *v3; // rbx
  _QWORD *ambient_scheduler; // rax
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
    std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
      (__int64)v2,
      a1);
  else
    v3 = 0LL;
  ambient_scheduler = (_QWORD *)pplx::get_ambient_scheduler(v5);
  (**(void (__fastcall ***)(_QWORD, void (__fastcall *)(void *), void *))*ambient_scheduler)(
    *ambient_scheduler,
    Concurrency::details::_TaskProcThunk::_Bridge,
    v3);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
