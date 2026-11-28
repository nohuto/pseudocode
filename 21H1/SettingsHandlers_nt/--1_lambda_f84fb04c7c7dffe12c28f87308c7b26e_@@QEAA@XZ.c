/*
 * XREFs of ??1_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@XZ @ 0x1801A6A4C
 * Callers:
 *     ??R_lambda_ca6c5f6aeab12b614e4e7c62f87d623c_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801A4FEC (--R_lambda_ca6c5f6aeab12b614e4e7c62f87d623c_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??1_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@XZ @ 0x1801A9BD4 (--1_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@XZ.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x1801AB394 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??1_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@QEAA@XZ @ 0x1801AC4E0 (--1_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@QEAA@XZ.c)
 *     ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801AE080 (--_E-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1801AFEB0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@std@@V-.c)
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1801B0360 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@$0A@@std@@V-$alloc.c)
 *     __lambda_ca6c5f6aeab12b614e4e7c62f87d623c_::operator()_::_1_::dtor$2 @ 0x180253516 (__lambda_ca6c5f6aeab12b614e4e7c62f87d623c_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x18019F124 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::~_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(void **this)
{
  void *v2; // rcx

  if ( (unsigned __int64)this[40] >= 0x10 )
    operator delete(this[37]);
  this[40] = (void *)15;
  this[39] = 0LL;
  *((_BYTE *)this + 296) = 0;
  v2 = this[33];
  if ( v2 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)(this + 17));
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
